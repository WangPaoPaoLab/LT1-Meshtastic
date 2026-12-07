/*
 * LT1 board definitions (nRF52840 + HT-RA62 SX1262)
 */

#ifndef _VARIANT_LT1_
#define _VARIANT_LT1_

/** Master clock frequency */
#define VARIANT_MCK (64000000ul)

// Low-frequency clock: default to LFRC for maximum compatibility.
// Build with -DUSE_LFXO (env:lt1_lfxo) to use the external 32.768 kHz crystal (X1 on P0.00/P0.01).
#ifndef USE_LFXO
#define USE_LFRC
#endif

#include "WVariant.h"

// Number of pins defined in PinDescription array
#define PINS_COUNT (48)
#define NUM_DIGITAL_PINS (48)
#define NUM_ANALOG_INPUTS (1)
#define NUM_ANALOG_OUTPUTS (0)

// Battery ADC (1M / 1.5M divider, ratio = 0.6)
#define BATTERY_PIN (0 + 31) // P0.31 (AIN7)
#define ADC_CHANNEL ADC1_GPIO4_CHANNEL
#define ADC_RESOLUTION 14
#define BATTERY_SENSE_RESOLUTION_BITS 12
#define BATTERY_SENSE_RESOLUTION 4096.0
#define VBAT_MV_PER_LSB (0.73242188F)
#define VBAT_DIVIDER (0.6F)
#define VBAT_DIVIDER_COMP (1.73)
#define REAL_VBAT_MV_PER_LSB (VBAT_DIVIDER_COMP * VBAT_MV_PER_LSB)
#undef AREF_VOLTAGE
#define AREF_VOLTAGE 3.0
#define VBAT_AR_INTERNAL AR_INTERNAL_3_0
#define ADC_MULTIPLIER VBAT_DIVIDER_COMP
#define VBAT_RAW_TO_SCALED(x) (REAL_VBAT_MV_PER_LSB * x)

// I2C (OLED)
#define WIRE_INTERFACES_COUNT 1
#define PIN_WIRE_SDA (32 + 2) // P1.02
#define PIN_WIRE_SCL (32 + 4) // P1.04

// OLED over I2C (SSD1315 is SSD1306-compatible in Meshtastic)
#define HAS_SCREEN 1
#define USE_SSD1306

// Status LED
#define PIN_LED1 (0 + 15) // P0.15
#undef LED_BUILTIN
#define LED_BUILTIN PIN_LED1
#define LED_BLUE PIN_LED1
#define LED_STATE_ON 1

// User Button
#define BUTTON_PIN (32 + 0) // P1.00

// GPS (u-blox)
#define GPS_TX_PIN (0 + 22) // P0.22
#define GPS_RX_PIN (0 + 20) // P0.20
#define PIN_GPS_EN (0 + 24) // P0.24
#define GPS_POWER_TOGGLE
#define GPS_UBLOX

// UART (Serial1 -> GPS, Serial2 -> unused spare GPIOs for SerialModule compilation)
#define PIN_SERIAL1_RX GPS_TX_PIN
#define PIN_SERIAL1_TX GPS_RX_PIN
#define PIN_SERIAL2_RX (0 + 7) // P0.07 (unconnected on LT1 V2.251202)
#define PIN_SERIAL2_TX (0 + 8) // P0.08 (unconnected on LT1 V2.251202)

// SPI (LoRa)
#define SPI_INTERFACES_COUNT 1
#define PIN_SPI_MISO (0 + 2)   // P0.02
#define PIN_SPI_MOSI (32 + 6)  // P1.06
#define PIN_SPI_SCK (32 + 11)  // P1.11
#define LORA_MISO PIN_SPI_MISO
#define LORA_MOSI PIN_SPI_MOSI
#define LORA_SCK PIN_SPI_SCK
#define LORA_CS (32 + 13)      // P1.13

// LoRa module: HT-RA62 (SX1262 with internal 1.8V TCXO & DIO2 RF switch)
#define USE_SX1262
#define LORA_DIO0 (0 + 29) // BUSY
#define LORA_DIO1 (0 + 10) // IRQ (NF2)
#define LORA_RESET (0 + 9) // NRST (NF1)

#define SX126X_CS (32 + 13)
#define SX126X_DIO1 (0 + 10)
#define SX126X_DIO2_AS_RF_SWITCH
#define SX126X_BUSY (0 + 29)
#define SX126X_RESET (0 + 9)
#define SX126X_RXEN RADIOLIB_NC
#define SX126X_TXEN RADIOLIB_NC

#define SX126X_DIO3_TCXO_VOLTAGE 1.8
#define TCXO_OPTIONAL

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#endif
