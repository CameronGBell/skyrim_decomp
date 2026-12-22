// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatAnimation, CombatAnimation::GetEventData: CRASHLOGGER_PDB(59818@2026.10.24)
// Vec3_80e250, ActorRef_80e250, Function5477a0, Function5481b0, Function548d60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_80e250
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_80e250) == 0x0C, "Vec3_80e250 size");

struct ActorRef_80e250
{
    float GetScale();
};

bool Function5477a0(ActorRef_80e250* a_ref, void* a_a, void* a_b);
bool Function5481b0(void* a_data, const void* a_arg, const float* a_time);
void Function548d60(void* a_data, float a_time, Vec3_80e250* a_out);

class CombatAnimation
{
public:
    bool GetEventData(const void* a_arg, const float* a_time, Vec3_80e250* a_out);  // compared: 0x80e250

    std::uint8_t unk00[0x08];   // 00
    ActorRef_80e250* ref08;     // 08
    std::uint8_t unk10[0x18];   // 10
    std::uint8_t field28[0x38]; // 28
    std::uint8_t field60[0x20]; // 60
    std::uint32_t state80;      // 80
};
static_assert(offsetof(CombatAnimation, ref08) == 0x08, "ref08 offset");
static_assert(offsetof(CombatAnimation, field28) == 0x28, "field28 offset");
static_assert(offsetof(CombatAnimation, field60) == 0x60, "field60 offset");
static_assert(offsetof(CombatAnimation, state80) == 0x80, "state80 offset");
