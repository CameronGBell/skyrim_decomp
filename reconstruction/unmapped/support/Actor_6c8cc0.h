// Source exposure: mixed (F4 sibling resemblance, community headers; F3 sibling resemblance for TestBit as reported by the merged actor unit at 0x6c8d10; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit, a one-line bit test, as in the merged unit of 0x6c8d10; CC0-1.0)
// Actor, PlayerCharacter, TESObjectWEAP: EXE_RTTI STANDIN; partial views, only what the code uses is declared
// boolBits, flags, flags2, kNonPlayable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNPCsUseAmmo: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6c8cc0, kPlayerTeammateBit, kNPCsUseAmmoBit, kNonPlayableBit, NPCsUseAmmo, IsPlayable, IsPlayerTeammate, TestBit, g_player3230778, unk*, a_weapon, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESObjectWEAP
{
public:
    static constexpr std::uint32_t kNPCsUseAmmoBit = 1;
    static constexpr std::uint32_t kNonPlayableBit = 7;

    bool NPCsUseAmmo() const { return TestBit(flags2, kNPCsUseAmmoBit); }
    bool IsPlayable() const { return (flags & (1u << kNonPlayableBit)) == 0; }

    std::uint8_t  unk000[0x198];  // 000
    std::uint16_t flags2;         // 198
    std::uint8_t  unk19A[4];      // 19A
    std::uint8_t  flags;          // 19E
};
static_assert(offsetof(TESObjectWEAP, flags2) == 0x198, "TESObjectWEAP::flags2 offset");
static_assert(offsetof(TESObjectWEAP, flags) == 0x19E, "TESObjectWEAP::flags offset");

class Actor
{
public:
    static constexpr std::uint32_t kPlayerTeammateBit = 26;

    // guess: says whether shots of the weapon use up the ammunition this actor carries.
    bool Function6c8cc0(const TESObjectWEAP* a_weapon) const;  // compared: 0x6c8cc0

    bool IsPlayerTeammate() const { return TestBit(boolBits, kPlayerTeammateBit); }

    std::uint8_t  unk00[0xE8];  // 00
    std::uint32_t boolBits;     // E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778
