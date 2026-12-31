// Source exposure: mixed (names and declarations from the sibling decompilation; main's headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, with the places and constants of the pinned image listing.
// Function43f1a0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// U5B50Updater_43f1a0, enabled, active, pending, pendingCount, lastUpdateTime, updater, source, skip, frameTime, budget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the address at the end of the class name is added here
// UpdateSource_43f1a0, Function43f2b0, Function43f640, kFrameMilliseconds, g_budgetLimit20b0a68, g_updateStart31e7718, g_updateBudget31e7720, unk00, unk18, unk03, unk40, unk4C: GUESS(low); names chosen here
// g_unk_323042c, g_secondsSinceLastFrame3275608, g_tickScale20ccad4, g_millisecondsPerTick20ccad8: GUESS(low); as main's units name them
// Functionce43d0, Unlockce43d0: from bscore/Unlockce43d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

// Main has no class for the updater or its source.
// What the code uses of the source of an update; the other members only keep the places.
struct UpdateSource_43f1a0
{
    std::uint64_t unk00[3];  // 00
    void*         unk18;     // 18
};

// What the code uses of the updater; the other members only keep the places.
struct U5B50Updater_43f1a0
{
    std::uint8_t  unk00;           // 00
    bool          enabled;         // 01
    bool          active;          // 02
    std::uint8_t  unk03[53];       // 03
    void*         pending;         // 38
    std::uint64_t unk40;           // 40
    std::uint32_t pendingCount;    // 48
    std::uint32_t unk4C[12];       // 4C
    float         lastUpdateTime;  // 7C, how long the last update took, in milliseconds
};
static_assert(offsetof(U5B50Updater_43f1a0, lastUpdateTime) == 0x7C, "U5B50Updater_43f1a0::lastUpdateTime offset");

extern float         g_budgetLimit20b0a68;          // the most milliseconds an update may take
extern float         g_tickScale20ccad4;            // timer ticks in a millisecond
extern float         g_millisecondsPerTick20ccad8;
extern std::int64_t  g_updateStart31e7718;          // when the update began, in timer ticks
extern std::int64_t  g_updateBudget31e7720;         // how many timer ticks it may take
extern std::int32_t  g_unk_323042c;
extern float         g_secondsSinceLastFrame3275608;

void Function43f2b0(U5B50Updater_43f1a0* updater, UpdateSource_43f1a0* source);  // callee at 0x43f2b0, declared only
void Function43f640(U5B50Updater_43f1a0* updater, float frameTime);              // callee at 0x43f640, declared only

// Runs one update within the time the frame leaves for it and notes how long it took.
void Function43f1a0(U5B50Updater_43f1a0* updater, UpdateSource_43f1a0* source, bool skip);
