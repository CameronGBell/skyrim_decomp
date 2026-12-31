// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorKnowledge, Target7c3eb0, ThresholdPair7c3eb0, TimeStamp7c3eb0, g_clock324430c, g_sentinel17F4248, g_thresholds20B8AB8, Target7c3eb0::unk00, Target7c3eb0::stamp38, ThresholdPair7c3eb0::first, ThresholdPair7c3eb0::second, TimeStamp7c3eb0::value, ActorKnowledge::unk00, ActorKnowledge::target20, ActorKnowledge::unk28, ActorKnowledge::field44, ActorKnowledge::Func7C4580, a_index, a_time: GUESS(low)
// ActorKnowledge::sub_1407186C0: CRASHLOGGER_PDB(59818@2026.10.24)
// Target7c3eb0::unk15, Target7c3eb0::unk16: GUESS(low); unk15 is a flag of one byte that Actor::InitiateDialogue (0x68ed00) tests
#pragma once

#include <cstddef>
#include <cstdint>

struct Target7c3eb0
{
    std::uint8_t unk00[0x15];  // 00
    bool         unk15;        // 15
    std::uint8_t unk16[0x22];  // 16
    float stamp38;             // 38
};
static_assert(offsetof(Target7c3eb0, stamp38) == 0x38, "stamp38 offset");

struct ThresholdPair7c3eb0
{
    float first;   // 00
    float second;  // 04
};
static_assert(sizeof(ThresholdPair7c3eb0) == 0x08, "ThresholdPair7c3eb0 size");

extern float g_clock324430c;                          // rva: 0x324430c
extern const float g_sentinel17F4248;                 // rva: 0x17f4248
extern const ThresholdPair7c3eb0 g_thresholds20B8AB8[];  // rva: 0x20b8ab8

struct TimeStamp7c3eb0
{
    float value;  // 00
};

class ActorKnowledge
{
public:
    void Func7C4580(TimeStamp7c3eb0 a_time);
    Target7c3eb0* sub_1407186C0(std::int32_t a_index);  // compared: 0x7c3eb0

    std::uint8_t unk00[0x20];  // 00
    Target7c3eb0* target20;    // 20
    std::uint8_t unk28[0x1C];  // 28
    float field44;             // 44
};
static_assert(offsetof(ActorKnowledge, target20) == 0x20, "target20 offset");
static_assert(offsetof(ActorKnowledge, field44) == 0x44, "field44 offset");
