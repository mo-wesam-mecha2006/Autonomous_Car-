# Autonomous Obstacle-Avoiding Car (ATmega32A)

A self-driving car built on an **ATmega32A** microcontroller, written in **bare-metal embedded C** with a layered driver architecture (MCAL / HAL). The car drives forward, detects obstacles with an ultrasonic sensor mounted on a servo, scans left and right, and turns toward the free direction.

> Graduation project for the AMIT Embedded Systems course.
> Author: Mohammed — Mechatronics and Robotics Engineering, Alexandria University.

<!-- TODO: add a photo or GIF of the car here -->
<!-- ![Car](docs/car.jpg) -->

---

## Features

- Obstacle detection with an **HC-SR04** ultrasonic sensor (distance in cm).
- The sensor is mounted on a **servo motor** so the car can look **right (0°)**, **ahead (90°)** and **left (180°)**.
- Two DC motors driven through an **L298N** driver, with **PWM speed control**.
- **16x2 LCD** (4-bit mode) showing the current state: `Forward`, `Stop`, `Checking around`, `Turning`.
- All drivers written from scratch using direct register access (no Arduino libraries).

## How it works

1. The car drives **forward** while the distance ahead is **>= 35 cm**.
2. If an obstacle is closer than **35 cm**, the car **stops**.
3. The servo turns the sensor to the **right**, waits for it to settle, and reads the distance.
4. The servo turns to the **left** and reads the distance again.
5. The car **spins** toward a free side until the way ahead is clear, then continues forward.
6. If both sides are blocked, the car keeps spinning until a free direction appears.

```
        read distance ahead
               |
      >= 35 cm | < 35 cm
         |           |
      Forward      Stop
         ^           |
         |      scan right (0°) / left (180°)
         |           |
         +--- turn toward the free side
```

## Hardware

| Part | Notes |
|---|---|
| ATmega32A | 16 MHz external crystal |
| HC-SR04 | Ultrasonic distance sensor (5 V) |
| Servo motor (SG90 type) | Rotates the ultrasonic sensor |
| L298N motor driver | Drives the two DC motors |
| 2 x DC gear motors | Car chassis (2 driven wheels) |
| 16x2 character LCD | HD44780, 4-bit mode |
| 2 x 18650 Li-ion cells | In series (about 7.4 V) |

> **Power notes:** the L298N motor supply (`12V` pin) takes the battery pack directly. The microcontroller, sensor and servo need a stable **5 V** (use a buck converter or regulator, not the L298N output if the battery drops near 7 V). Keep all grounds common, add decoupling capacitors near the MCU, and remove the `ENA` / `ENB` jumpers on the L298N so PWM can control speed.

## Pin mapping

| Function | Pin |
|---|---|
| Motor direction IN1 / IN2 / IN3 / IN4 | PA0 / PA1 / PA2 / PA3 |
| Motor 1 speed (ENA) | PB3 (OC0, Timer0) |
| Motor 2 speed (ENB) | PD7 (OC2, Timer2) |
| Servo signal | PD5 (OC1A, Timer1) |
| Ultrasonic ECHO | PD3 |
| Ultrasonic TRIG | PD4 |
| LCD (4-bit mode) | PORTC |

## Timer allocation

| Timer | Used for |
|---|---|
| Timer0 | Fast PWM for motor 1 speed (about 976 Hz at 16 MHz, prescaler 64) |
| Timer2 | Fast PWM for motor 2 speed (about 976 Hz at 16 MHz, prescaler 64) |
| Timer1 | 50 Hz servo signal (mode 14, `ICR1` as TOP, prescaler 8). `TCNT1` is also read as the time base to measure the ultrasonic echo pulse |

## Software architecture

```
Autonomous_Car/
├── main.c                 # Application logic (state machine)
├── CONFIG.h               # F_CPU and project-wide settings
├── MCAL/                  # Microcontroller abstraction layer
│   ├── DIO/               # Digital I/O
│   ├── ADC/               # ADC driver (ready for future use)
│   └── TIMER/
│       ├── TIMER0/
│       ├── TIMER1/
│       └── TIMER2/
└── HAL/                   # Hardware abstraction layer
    ├── LCD/               # 16x2 LCD (4-bit)
    ├── LED/
    ├── Motors/            # Forward / Reverse / Turn / Stop / Speed
    ├── SERVO/             # Angle 0-180
    └── ULTRASONIC/        # Distance in cm
```

### Main API

| Module | Functions |
|---|---|
| Motors | `Motors_Init`, `Forward`, `Reverse`, `Turn_Right`, `Turn_Left`, `Stop`, `Motors_Set_Speed(%)` |
| Servo | `Servo_init`, `Turn_Servo(angle)` |
| Ultrasonic | `ULTRASONIC_Init(echo, trig)`, `ULTRASONIC_Reading()` (cm, `0xFFFF` = no echo) |
| LCD | `LCD_Init`, `LCD_Clear`, `LCD_String`, `LCD_String_xy` |

## Build and flash

- **IDE:** VS Code with the MPLAB extension (CMake + Ninja).
- **Compiler:** AVR-GCC 7.3.0, device pack `ATmega_DFP 3.6.299`, target `atmega32a`.
- **Clock:** `F_CPU` is defined in `CONFIG.h` as `16000000UL`.
  - `CONFIG.h` must be included **before** `<util/delay.h>` in every file that uses delays, otherwise `F_CPU` is not defined and all delays are wrong.
- **Fuses:** the chip must be set to use the **external crystal** (default factory setting is the internal 1 MHz RC oscillator).
- Output: `out/Autonomous_Car/default.hex`.

## Simulation (Proteus)

The project can be simulated in Proteus 8, but a few settings are required:

- ATmega32A: set **CKSEL Fuses** to an external crystal and **Clock Frequency** to `16MHz`.
- HC-SR04: Proteus has no built-in simulation model. This project used the free *HC-SR04 library for Proteus* by The Engineering Projects.
- Servo: `MOTOR-PWMSERVO` with minimum pulse `0.8m` and maximum pulse `2.5m` to match the calibration in `SERVO.c`.
- Motors: `MOTOR-DC`, driver `L298`.

## Calibration notes

- **Servo:** cheap servos do not cover 180° between 1 ms and 2 ms. The pulse range used here is **0.8 ms to 2.5 ms** (`SERVO_MIN_COUNTS` / `SERVO_MAX_COUNTS` in `SERVO.c`), tuned on the real servo to avoid buzzing at the end stops. Re-tune for your own servo.
- **Obstacle threshold:** 35 cm (changeable in `main.c`).

## Known limitations

- The echo pulse is measured by reading `TCNT1`, which wraps every 20 ms. Readings above roughly 340 cm can be wrong.
- Distance reading is blocking (busy-wait with a timeout).
- If the car is boxed in on all sides it keeps spinning; a "reverse then turn" behaviour could be added.

## Possible improvements

- Use Input Capture (`ICP1`) or a dedicated timer for more accurate echo timing.
- Add reverse-and-turn behaviour when all directions are blocked.
- Smooth speed control (slow down when approaching an obstacle).
- Use the ADC to monitor battery voltage.

## Authors

- Mohammed Wessam — <!-- add full name / GitHub link -->
- <!-- add teammates (up to 4 members) -->

## License

<!-- e.g. MIT -->
