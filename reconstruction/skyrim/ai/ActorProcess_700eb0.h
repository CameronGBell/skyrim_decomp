// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations; merged units of this project; sibling resemblances noted by origin check only, not opened).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator- and NiPoint3::operator* are treated as adapted; the source below has bodies of the same shape.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_8_f2.cpp:20 resembles NiPoint3::SqrLength2D (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT): operator-, operator*
// ActorProcess: EXE_RTTI STANDIN; only the members used here are declared
// HighProcessData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the member used here is declared
// NiPoint3, x, y, z, NiPoint3::operator-, NiPoint3::operator*, a_x, a_y, a_z, a_rhs, a_scalar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// NiPoint3::GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::SqrLength2D: GUESS(low)
// Setting: from bsmain/Setting_675110.h, labelled there
// Functionedbe70: GUESS(low); the name of the merged unit unmapped/support/FreeFunction_edbe70.h, which takes a view of the first two numbers
// g_minSpeedDeltaSetting, g_minAngleDeltaSetting, g_minSpeedSetting, g_minTimeSetting: GUESS(low)
// ActorProcess::ComputeMotionFeedback700eb0, MotionFeedbackInput700eb0, MotionFeedbackOutput700eb0, high, motionFeedbackTime: GUESS(low)
// expectedTranslation, actualTranslation, unk18, direction, heading, speed, a_input, a_deltaTime, a_output, a_vector, unk<offset>: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_675110.h"

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3 operator*(float a_scalar) const { return NiPoint3(x * a_scalar, y * a_scalar, z * a_scalar); }

    // The length seen from above, squared.
    float SqrLength2D() const { return x * x + y * y; }
    // The direction seen from above, as an angle.
    float GetPolarAngle() const;  // callee at 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The movement asked for in one update and the movement the animation made.
struct MotionFeedbackInput700eb0
{
    NiPoint3 expectedTranslation;  // 00
    NiPoint3 actualTranslation;    // 0C
    float    unk18;                // 18
    float    direction;            // 1C, relative to the heading
    float    heading;              // 20
};
static_assert(offsetof(MotionFeedbackInput700eb0, heading) == 0x20, "heading offset");

// The movement to go on with.
struct MotionFeedbackOutput700eb0
{
    float speed;      // 0
    float direction;  // 4, relative to the heading
};
static_assert(sizeof(MotionFeedbackOutput700eb0) == 0x8, "MotionFeedbackOutput700eb0 size");

struct HighProcessData
{
    std::uint8_t unk00[0xD0];         // 00
    float        motionFeedbackTime;  // D0, how long the two movements have agreed
};
static_assert(offsetof(HighProcessData, motionFeedbackTime) == 0xD0, "motionFeedbackTime offset");

class ActorProcess
{
public:
    // Finds the speed and direction to go on with; false without high process data or elapsed time.
    bool ComputeMotionFeedback700eb0(const MotionFeedbackInput700eb0& a_input, float a_deltaTime, MotionFeedbackOutput700eb0& a_output);  // compared: 0x700eb0

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "high process data offset");

extern Setting g_minSpeedDeltaSetting;  // rva: 0x20b6fa8
extern Setting g_minAngleDeltaSetting;  // rva: 0x20b6fc0, in degrees
extern Setting g_minSpeedSetting;       // rva: 0x20b6fd8
extern Setting g_minTimeSetting;        // rva: 0x20b6ff0

float Functionedbe70(const NiPoint3& a_vector);  // callee at 0xedbe70
