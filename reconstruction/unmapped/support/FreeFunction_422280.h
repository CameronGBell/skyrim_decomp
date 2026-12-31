// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function422280, KeyframeTrack_422280, FaceGenData_422280, Actor_422280, Controller_422280, EvaluateFloat_bdd230, g_invalidValue_1867468: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyframeTrack_422280
{
    float GetValue(std::int32_t a_index, std::int32_t a_limit) const
    {
        if (a_index < a_limit && static_cast<std::uint32_t>(a_index) < count08) {
            return values00[static_cast<std::uint32_t>(a_index)];
        }
        return 0.0f;
    }

    void SetValue(std::int32_t a_index, std::int32_t a_limit, float a_value)
    {
        if (a_index < a_limit) {
            values00[static_cast<std::uint32_t>(a_index)] = a_value;
            isReset0C = false;
        }
    }

    float*        values00;      // 00
    std::uint32_t count08;       // 08
    bool          isReset0C;     // 0C
    std::uint8_t  unk0D[0x13];   // 0D
};
static_assert(offsetof(KeyframeTrack_422280, count08) == 0x08, "KeyframeTrack_422280::count08 offset");
static_assert(offsetof(KeyframeTrack_422280, isReset0C) == 0x0C, "KeyframeTrack_422280::isReset0C offset");
static_assert(sizeof(KeyframeTrack_422280) == 0x20, "KeyframeTrack_422280 size");

struct FaceGenData_422280
{
    std::uint8_t         unk00[0x50];  // 00
    KeyframeTrack_422280 track1_50;    // 50
    KeyframeTrack_422280 track2_70;    // 70
    KeyframeTrack_422280 track0_90;    // 90
};
static_assert(offsetof(FaceGenData_422280, track1_50) == 0x50, "FaceGenData_422280::track1_50 offset");
static_assert(offsetof(FaceGenData_422280, track2_70) == 0x70, "FaceGenData_422280::track2_70 offset");
static_assert(offsetof(FaceGenData_422280, track0_90) == 0x90, "FaceGenData_422280::track0_90 offset");

struct Actor_422280
{
    std::uint8_t        unk00[0x150];  // 000
    FaceGenData_422280* faceGen150;    // 150
};
static_assert(offsetof(Actor_422280, faceGen150) == 0x150, "Actor_422280::faceGen150 offset");

class Controller_422280
{
public:
    virtual void Slot00();                                          // 00
    virtual void Slot01();                                          // 01
    virtual void Slot02();                                          // 02
    virtual void Slot03(void* a_arg1, Actor_422280* a_actor);       // 03

    std::uint64_t unk08;    // 08
    Actor_422280* actor10;  // 10
    void*         ptr18;    // 18
    std::int8_t   index20;  // 20
    std::int8_t   state21;  // 21
    std::uint8_t  kind22;   // 22
};
static_assert(offsetof(Controller_422280, actor10) == 0x10, "Controller_422280::actor10 offset");
static_assert(offsetof(Controller_422280, ptr18) == 0x18, "Controller_422280::ptr18 offset");
static_assert(offsetof(Controller_422280, index20) == 0x20, "Controller_422280::index20 offset");
static_assert(offsetof(Controller_422280, state21) == 0x21, "Controller_422280::state21 offset");
static_assert(offsetof(Controller_422280, kind22) == 0x22, "Controller_422280::kind22 offset");

extern const float g_invalidValue_1867468;

float EvaluateFloat_bdd230(Controller_422280* a_self, void* a_arg2);

void Function422280(Controller_422280* a_self, void* a_arg2);
