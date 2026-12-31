// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// LoadingPanel15ed460, Function15ed460, background, animation, dimmer, message, frame, unk314, elapsed, unk31C, isDone: GUESS(low) STANDIN; the parts agree with the merged ImagePanel15ed6b0
// kShortTime, kLongTime, kAnimationX, kAnimationY, kAnimationWidth, kAnimationHeight: GUESS(low)
// AnimationFrame15e3820, g_frames369b000, g_frameCount369aff0: from AnimationFrame15e3820.h, labelled there
// UI_image, UI_Text, UIPicture, UIRect: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/UI_Text.h"
#include "../../skyrim/interface/UI_image.h"
#include "AnimationFrame15e3820.h"

// guess: what the menu shows while it waits for the store.
class LoadingPanel15ed460
{
public:
    // The panel stays for the first time in any case, and up to the second one while the work goes on.
    static constexpr float kShortTime = 8.0f;
    static constexpr float kLongTime = 12.0f;
    // Where the animation is shown, and how large.
    static constexpr float kAnimationX = 1923.0f;
    static constexpr float kAnimationY = 1160.0f;
    static constexpr float kAnimationWidth = 275.0f;
    static constexpr float kAnimationHeight = 154.0f;

    // Draws the panel. Returns whether it should stay on the screen.
    bool Function15ed460();  // compared: 0x15ed460

    UI_image      background;  // 000
    UI_image      animation;   // 0B8
    UI_image      dimmer;      // 170
    UI_Text       message;     // 228
    std::uint32_t frame;       // 310
    std::uint32_t unk314;      // 314
    float         elapsed;     // 318
    std::uint32_t unk31C[2];   // 31C
    bool          isDone;      // 324
};
static_assert(offsetof(LoadingPanel15ed460, dimmer) == 0x170, "LoadingPanel15ed460::dimmer offset");
static_assert(offsetof(LoadingPanel15ed460, frame) == 0x310, "LoadingPanel15ed460::frame offset");
static_assert(offsetof(LoadingPanel15ed460, isDone) == 0x324, "LoadingPanel15ed460::isDone offset");
