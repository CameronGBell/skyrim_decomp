// Source exposure: mixed (community declarations through the included Setting_116fda0.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting: declared and labelled in the included bsmain/Setting_116fda0.h
// BSGraphics::State: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view up to the members used here
// State::UpdateDynamicResolutionRequest, GetFrameLimit, a_setting, a_half, increaseDynamicResolution, decreaseDynamicResolution, a_frameMilliseconds: GUESS(low)
// State::unk00, unk08, unk10, unk18, unk20, unk60, unk64, unk65, unk66, unk67, unk68, unk128: GUESS(low)
// g_fDecreaseDRMilliseconds, g_fIncreaseDRMilliseconds: GUESS(low); named after the setting each object holds
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_116fda0.h"

extern Setting g_fDecreaseDRMilliseconds;  // rva: 0x20d04a8
extern Setting g_fIncreaseDRMilliseconds;  // rva: 0x20d04c0

namespace BSGraphics
{
    // The frame duration that a setting allows, or half of it.
    inline float GetFrameLimit(const Setting& a_setting, bool a_half);

    // Partial view: the two requests that a frame's duration makes to dynamic resolution.
    struct State
    {
        void UpdateDynamicResolutionRequest(float a_frameMilliseconds);  // compared: 0x101e300

        void*         unk00;                      // 000
        void*         unk08;                      // 008
        void*         unk10;                      // 010
        void*         unk18;                      // 018
        std::uint32_t unk20[16];                  // 020
        std::uint32_t unk60;                      // 060
        bool          unk64;                      // 064
        bool          unk65;                      // 065
        bool          unk66;                      // 066
        bool          unk67;                      // 067; guess: the frame limits are halved while it is set
        std::uint32_t unk68[48];                  // 068
        std::uint32_t unk128;                     // 128
        bool          increaseDynamicResolution;  // 12C
        bool          decreaseDynamicResolution;  // 12D
    };
    static_assert(offsetof(State, unk67) == 0x67, "State::unk67 offset");
    static_assert(offsetof(State, increaseDynamicResolution) == 0x12C, "State::increaseDynamicResolution offset");
    static_assert(offsetof(State, decreaseDynamicResolution) == 0x12D, "State::decreaseDynamicResolution offset");
}
