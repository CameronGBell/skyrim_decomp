// Source exposure: mixed (the pinned image listing; community declarations; through the included headers: merged units of this project, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RACE_DATA_3ebc10: STANDIN GUESS(low); the community type RACE_DATA, of which merged headers have partial views
// RACE_DATA::SkillBoost, skill, bonus, skillBoosts, height, weight, mountOffset, dismountOffset, mountCameraOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, startingHealth, startingMagicka, startingStamina, baseCarryWeight, baseMass, accelerate, decelerate, raceSize, headObject, hairObject, injuredHealthPercent, shieldObject, healthRegen, magickaRegen, staminaRegen, unarmedDamage, unarmedReach, bodyObject, aimAngleTolerance, flightRadius, angleAccelerate, angleTolerance, flags2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain numbers here where the community header has enumerations
// SwapByteOrder, kSkillBoosts, kSexes: GUESS(low)
// ByteOrder: from bscore/ByteOrder.h, labelled there; NiPoint3: from gamebryo/nimain/NiPoint3_675110.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ByteOrder.h"
#include "gamebryo/nimain/NiPoint3_675110.h"

// The settings of a race as its record stores them.
struct RACE_DATA_3ebc10
{
    static constexpr std::uint32_t kSkillBoosts = 7;
    static constexpr std::uint32_t kSexes = 2;

    // A skill in which the race starts better. Single bytes, so their order never changes.
    struct SkillBoost
    {
        std::uint8_t skill;  // 0
        std::uint8_t bonus;  // 1
    };

    // Turns the bytes of every number around, for files of the other byte order.
    void SwapByteOrder();  // compared: 0x3ebc10

    SkillBoost    skillBoosts[kSkillBoosts];        // 00
    float         height[kSexes];                   // 10
    float         weight[kSexes];                   // 18
    std::uint32_t flags;                            // 20
    float         startingHealth;                   // 24
    float         startingMagicka;                  // 28
    float         startingStamina;                  // 2C
    float         baseCarryWeight;                  // 30
    float         baseMass;                         // 34
    float         accelerate;                       // 38
    float         decelerate;                       // 3C
    std::uint32_t raceSize;                         // 40
    std::uint32_t headObject;                       // 44
    std::uint32_t hairObject;                       // 48
    float         injuredHealthPercent;             // 4C
    std::uint32_t shieldObject;                     // 50
    float         healthRegen;                      // 54
    float         magickaRegen;                     // 58
    float         staminaRegen;                     // 5C
    float         unarmedDamage;                    // 60
    float         unarmedReach;                     // 64
    std::uint32_t bodyObject;                       // 68
    float         aimAngleTolerance;                // 6C
    float         flightRadius;                     // 70
    float         angleAccelerate;                  // 74
    float         angleTolerance;                   // 78
    std::uint32_t flags2;                           // 7C
    NiPoint3      mountOffset;                      // 80
    NiPoint3      dismountOffset;                   // 8C
    NiPoint3      mountCameraOffset;                // 98
};
static_assert(offsetof(RACE_DATA_3ebc10, flags2) == 0x7C, "RACE_DATA_3ebc10::flags2 offset");
static_assert(sizeof(RACE_DATA_3ebc10) == 0xA4, "RACE_DATA_3ebc10 size");
