// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function511810, State_31fd0a0, GetTarget_51c9f0, InitState_fd3840: GUESS(low)
#pragma once

#include <cstdint>

struct State_31fd0a0;

struct Target_511810
{
    void InitState_fd3840(
        State_31fd0a0** a_out,
        bool a_flag1,
        std::uint32_t a_arg4,
        std::uint32_t a_arg5,
        std::uint32_t a_arg6,
        bool a_flag2);
};

extern State_31fd0a0* gState_31fd0a0;

Target_511810* GetTarget_51c9f0();

void Function511810();  // compared: 0x511810
