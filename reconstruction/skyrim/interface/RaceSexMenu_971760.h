// Source exposure: mixed (community headers; the pinned image listing; the merged units named below; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_cameraPlace3258500, g_cameraPlace3258520, g_counterValue3275610: GUESS(low); the first two as g_farPlace3258500 and g_nearPlace3258520 in the merged unmapped/support/FreeFunction_9691e0.h, the last as there
// StartMove, a_move, a_from, a_to, a_duration: GUESS(low)
// RaceSexMenu, CameraPlace, CameraMove, g_cameraMove20bb890, g_cameraMoveTime20bb828: from the included header, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "RaceSexMenu_96b7d0.h"

extern CameraPlace   g_cameraPlace3258500;   // data at 0x3258500
extern CameraPlace   g_cameraPlace3258520;   // data at 0x3258520
extern std::uint32_t g_counterValue3275610;  // data at 0x3275610, milliseconds

// Starts a new move now.
inline void StartMove(CameraMove& a_move, CameraPlace a_from, CameraPlace a_to, float a_duration)
{
    a_move.from = a_from;
    a_move.to = a_to;
    a_move.startTime = static_cast<float>(g_counterValue3275610);
    a_move.duration = a_duration;
    a_move.finished = false;
}
