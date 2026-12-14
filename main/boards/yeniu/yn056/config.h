#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

// 音频：ES8311 codec
// 输入保持 16k（唤醒词/ASR 原生 16k，无需重采样）
// 输出改为 24k：电台解码器固定输出 24k，若 codec 输出为 16k 则需 24k->16k
// 重采样，esp_ae_rate_cvt 处理大预缓冲(144000 samples)时会触发 LoadProhibited
// 崩溃。改为 24k 与解码器/参考板一致，绕开该重采样路径。
#define AUDIO_INPUT_SAMPLE_RATE     16000
#define AUDIO_OUTPUT_SAMPLE_RATE    24000

#define AUDIO_I2S_GPIO_MCLK     GPIO_NUM_13
#define AUDIO_I2S_GPIO_WS       GPIO_NUM_10
#define AUDIO_I2S_GPIO_BCLK     GPIO_NUM_5
#define AUDIO_I2S_GPIO_DIN      GPIO_NUM_6
#define AUDIO_I2S_GPIO_DOUT     GPIO_NUM_9

#define AUDIO_CODEC_PA_PIN          GPIO_NUM_14
#define AUDIO_CODEC_I2C_SDA_PIN     GPIO_NUM_11
#define AUDIO_CODEC_I2C_SCL_PIN     GPIO_NUM_12
#define AUDIO_CODEC_I2C_NUM         I2C_NUM_0
#define AUDIO_CODEC_ES8311_ADDR     ES8311_CODEC_DEFAULT_ADDR

// 按键
#define BOOT_BUTTON_GPIO        GPIO_NUM_4
#define VOLUME_UP_BUTTON_GPIO   GPIO_NUM_3
#define VOLUME_DOWN_BUTTON_GPIO GPIO_NUM_0

// 板载 LED（卖家原厂配置）
#define BUILTIN_LED_GPIO        GPIO_NUM_18

// 电源
#define POWER_KEY_BUTTON_GPIO   GPIO_NUM_NC
#define POWER_CTL_GPIO          GPIO_NUM_NC
#define CHARGING_GPIO           GPIO_NUM_7
#define BATTERY_ADC_PIN         GPIO_NUM_1
#define POWER_HOLD_GPIO         GPIO_NUM_2

// 屏幕：SPI ST7789 240x240
#define DISPLAY_SPI_SCK_PIN     GPIO_NUM_39
#define DISPLAY_SPI_MOSI_PIN    GPIO_NUM_40
#define DISPLAY_DC_PIN          GPIO_NUM_38
#define DISPLAY_SPI_CS_PIN      GPIO_NUM_41
#define DISPLAY_RES             GPIO_NUM_45
#define DISPLAY_BLK             GPIO_NUM_42

#define DISPLAY_WIDTH       240
#define DISPLAY_HEIGHT      240
#define DISPLAY_SWAP_XY     false
#define DISPLAY_MIRROR_X    false
#define DISPLAY_MIRROR_Y    false
#define DISPLAY_OFFSET_X    0
#define DISPLAY_OFFSET_Y    0
#define BACKLIGHT_INVERT            false
#define DISPLAY_BACKLIGHT_PIN       GPIO_NUM_42
#define DISPLAY_BACKLIGHT_OUTPUT_INVERT false

#endif // _BOARD_CONFIG_H_
