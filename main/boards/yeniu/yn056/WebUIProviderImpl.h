#pragma once

#include "boards/common/WebUIProviderImpl.h"

// YN056: 1.54" 240x240 SPI TFT，无触摸屏
class YeniuYn056WebUIProvider : public WebUIProviderImpl {
public:
    int GetScreenWidth() const override { return 240; }
    int GetScreenHeight() const override { return 240; }
    bool HasTouchscreen() const override { return false; }
};
