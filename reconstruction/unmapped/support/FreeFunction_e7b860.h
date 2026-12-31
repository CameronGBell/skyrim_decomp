// Source exposure: mixed (the pinned image listing; PadMotionFilter_e7bba0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PadResult, kPadOk, kPadBadHandle, kPadNotStarted, kPadFailed, g_isStarted32768f6, Lockea4a00, Unlockea4a30, CheckHandleea3c80, GetMotionFilterea4b80: from unmapped/support/PadMotionFilter_e7bba0.h, labelled there
// Functione7b860, kPadBadParam_e7b860, PadVec4_e7b860, PadVec3_e7b860, PadTouchOut_e7b860, PadState_e7b860, PadTouchIn_e7b860, PadReport_e7b860, PadDevice_e7b860, InitPadState_e7b090, unk69, ReadDevice_ea4380, CheckButtonMask_ea5f30, ResetOrientation_ea4bd0, ResetAngularVelocity_ea4bb0, ResetAcceleration_ea4bc0, a_handle, a_data, a_outDevice, a_flag, a_vec, x, y, z, w, id, unk05, buttons, leftStickX, leftStickY, rightStickX, rightStickY, analogL2, analogR2, orientation, angularVelocity, acceleration, touchNum, unk35, touch, connected, timestamp, unk58, connectedCount, unk00, unk08, unk16, unk26, unk6C, unk02, motionReady, unk4D, report, device, filter, touchReport, i: GUESS(low) STANDIN
#pragma once

#include "PadMotionFilter_e7bba0.h"

#include <cstddef>
#include <cstdint>

constexpr std::int32_t kPadBadParam_e7b860 = static_cast<std::int32_t>(0x80920001);

struct PadVec4_e7b860
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(PadVec4_e7b860) == 0x10, "PadVec4_e7b860 size");

struct PadVec3_e7b860
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(PadVec3_e7b860) == 0x0C, "PadVec3_e7b860 size");

struct PadTouchOut_e7b860
{
    std::uint16_t x;         // 00
    std::uint16_t y;         // 02
    std::uint8_t  id;        // 04
    std::uint8_t  unk05[3];  // 05
};
static_assert(sizeof(PadTouchOut_e7b860) == 0x08, "PadTouchOut_e7b860 size");

struct PadState_e7b860
{
    std::uint32_t      buttons;          // 00
    std::uint8_t       leftStickX;       // 04
    std::uint8_t       leftStickY;       // 05
    std::uint8_t       rightStickX;      // 06
    std::uint8_t       rightStickY;      // 07
    std::uint8_t       analogL2;         // 08
    std::uint8_t       analogR2;         // 09
    PadVec4_e7b860     orientation;      // 0C
    PadVec3_e7b860     angularVelocity;  // 1C
    PadVec3_e7b860     acceleration;     // 28
    std::uint8_t       touchNum;         // 34
    std::uint8_t       unk35[7];         // 35
    PadTouchOut_e7b860 touch[2];         // 3C
    std::uint8_t       connected;        // 4C
    std::uint64_t      timestamp;        // 50
    std::uint8_t       unk58[16];        // 58
    std::uint8_t       connectedCount;   // 68
    std::uint8_t       unk69[15];        // 69
};
static_assert(sizeof(PadState_e7b860) == 0x78, "PadState_e7b860 size");
static_assert(offsetof(PadState_e7b860, orientation) == 0x0C, "orientation offset");
static_assert(offsetof(PadState_e7b860, angularVelocity) == 0x1C, "angularVelocity offset");
static_assert(offsetof(PadState_e7b860, acceleration) == 0x28, "acceleration offset");
static_assert(offsetof(PadState_e7b860, touchNum) == 0x34, "touchNum offset");
static_assert(offsetof(PadState_e7b860, touch) == 0x3C, "touch offset");
static_assert(offsetof(PadState_e7b860, connected) == 0x4C, "connected offset");
static_assert(offsetof(PadState_e7b860, timestamp) == 0x50, "timestamp offset");
static_assert(offsetof(PadState_e7b860, connectedCount) == 0x68, "connectedCount offset");

struct PadTouchIn_e7b860
{
    std::uint8_t  id;  // 00
    std::uint16_t x;   // 02
    std::uint16_t y;   // 04
};
static_assert(sizeof(PadTouchIn_e7b860) == 0x06, "PadTouchIn_e7b860 size");

struct PadReport_e7b860
{
    std::uint64_t     timestamp;        // 00
    std::uint32_t     unk08;            // 08
    std::uint32_t     buttons;          // 0C
    std::uint8_t      leftStickX;       // 10
    std::uint8_t      leftStickY;       // 11
    std::uint8_t      rightStickX;      // 12
    std::uint8_t      rightStickY;      // 13
    std::uint8_t      analogL2;         // 14
    std::uint8_t      analogR2;         // 15
    std::uint8_t      unk16[3];         // 16
    std::uint8_t      touchNum;         // 19
    PadTouchIn_e7b860 touch[2];         // 1A
    std::uint8_t      unk26[0x2E];      // 26
    PadVec3_e7b860    acceleration;     // 54
    PadVec3_e7b860    angularVelocity;  // 60
    std::uint32_t     unk6C;            // 6C
    PadVec4_e7b860    orientation;      // 70
};
static_assert(offsetof(PadReport_e7b860, buttons) == 0x0C, "buttons offset");
static_assert(offsetof(PadReport_e7b860, touchNum) == 0x19, "touchNum offset");
static_assert(offsetof(PadReport_e7b860, touch) == 0x1A, "touch offset");
static_assert(offsetof(PadReport_e7b860, acceleration) == 0x54, "acceleration offset");
static_assert(offsetof(PadReport_e7b860, angularVelocity) == 0x60, "angularVelocity offset");
static_assert(offsetof(PadReport_e7b860, orientation) == 0x70, "orientation offset");

struct PadDevice_e7b860
{
    std::uint8_t     unk00;           // 00
    std::uint8_t     connectedCount;  // 01
    std::uint8_t     unk02[0x4A];     // 02
    std::uint8_t     motionReady;     // 4C
    std::uint8_t     unk4D[0xFB];     // 4D
    PadReport_e7b860* report;         // 148
};
static_assert(offsetof(PadDevice_e7b860, connectedCount) == 0x01, "connectedCount offset");
static_assert(offsetof(PadDevice_e7b860, motionReady) == 0x4C, "motionReady offset");
static_assert(offsetof(PadDevice_e7b860, report) == 0x148, "report offset");

void         InitPadState_e7b090(PadState_e7b860* a_data);                                              // callee at 0xe7b090
std::int32_t ReadDevice_ea4380(std::int32_t a_handle, PadDevice_e7b860** a_outDevice, bool a_flag);     // callee at 0xea4380
bool         CheckButtonMask_ea5f30();                                                                  // callee at 0xea5f30
void         ResetOrientation_ea4bd0(PadVec4_e7b860* a_vec);                                            // callee at 0xea4bd0
void         ResetAngularVelocity_ea4bb0(PadVec3_e7b860* a_vec);                                        // callee at 0xea4bb0
void         ResetAcceleration_ea4bc0(PadVec3_e7b860* a_vec);                                           // callee at 0xea4bc0

std::int32_t Functione7b860(std::int32_t a_handle, PadState_e7b860* a_data);  // compared: 0xe7b860
