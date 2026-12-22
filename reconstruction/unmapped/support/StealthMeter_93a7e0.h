// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StealthMeter, StealthMeter::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// StealthGfxInterface, StealthGfxValue, StealthPlayer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StealthGfxInterface {
    void SetText(void* data, const char* text, bool isHtml);
    void GotoAndPlay(void* data, const char* frameName, bool stop);
    void GotoAndStopFrame(void* data, std::uint32_t frame, bool stop);
};

struct StealthGfxValue {
    StealthGfxInterface* iface00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    void* data10;

    bool IsDisplayObject() const {
        return (type08 & 0x8Fu) == 8u;
    }
};
static_assert(sizeof(StealthGfxValue) == 0x18, "StealthGfxValue size");

struct StealthPlayer {
    void NotifyStealthState(bool detected);
};

extern const float g_stealthLerpFactor;
extern const float g_stealthFrameScale;
extern const char g_stealthHiddenText[];
extern const char g_stealthDetectedText[];
extern const char g_stealthTransitionEvent[];
extern StealthPlayer* g_stealthPlayer;

class StealthMeter {
public:
    std::uint8_t unk08[0x38];
    StealthGfxValue meterClip40;
    StealthGfxValue stateAnim58;
    StealthGfxValue stateText70;
    std::uint32_t currentLevel88;
    std::uint32_t targetLevel8C;
    std::uint8_t unk90;
    bool forceRefresh91;
    std::uint8_t unk92[0x6];

    virtual ~StealthMeter();
    virtual void Update();
};
static_assert(offsetof(StealthMeter, meterClip40) == 0x40, "StealthMeter::meterClip40 offset");
static_assert(offsetof(StealthMeter, stateAnim58) == 0x58, "StealthMeter::stateAnim58 offset");
static_assert(offsetof(StealthMeter, stateText70) == 0x70, "StealthMeter::stateText70 offset");
static_assert(offsetof(StealthMeter, currentLevel88) == 0x88, "StealthMeter::currentLevel88 offset");
static_assert(offsetof(StealthMeter, targetLevel8C) == 0x8C, "StealthMeter::targetLevel8C offset");
static_assert(offsetof(StealthMeter, forceRefresh91) == 0x91, "StealthMeter::forceRefresh91 offset");
static_assert(sizeof(StealthMeter) == 0x98, "StealthMeter size");
