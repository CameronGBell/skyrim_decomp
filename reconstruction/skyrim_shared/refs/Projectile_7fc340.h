// Code origin: original reconstruction from the pinned image listing
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none declared.
// Projectile, Function7fc340: GUESS CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// BGSSoundDescriptorForm: GUESS(low); the sound descriptor a projectile plays.
class BGSSoundDescriptorForm
{
public:
    // PlaySound: CRASHLOGGER_PDB(59818@2026.10.24); the callee at RVA 0x5598c0, arguments as the call passes them.
    void PlaySound(std::uint32_t a_id, NiPoint3* a_location, std::uint32_t a_arg);
};

// BSSoundHandle: GUESS(low); the sound handle a projectile holds at 0x13C.
class BSSoundHandle
{
public:
    // IsValid: CRASHLOGGER_PDB(59818@2026.10.24); the callee at RVA 0xcc9730.
    bool IsValid();
    // Stop: CRASHLOGGER_PDB(59818@2026.10.24); the callee at RVA 0xcc96a0.
    void Stop();
    // Functioncc9dd0: GUESS(low); the callee at RVA 0xcc9dd0, declared, not defined here.
    void Functioncc9dd0();

    std::uint32_t soundID;  // 00
    std::uint32_t state;    // 04
};

// TESBoundObject: GUESS(low); only the members the compared function reads are kept.
class TESBoundObject
{
public:
    std::uint8_t  unk00[0x80];
    std::uint32_t unk80;     // 80
    std::uint8_t  unk84[0x54];
    BGSSoundDescriptorForm* soundDescriptor;  // D8
};

// Projectile: GUESS; the reference view, with the members the compared function reads.
class Projectile
{
public:
    std::uint8_t    unk00[0x40];
    TESBoundObject* baseObject;   // 40
    std::uint8_t    unk48[0x0C];
    NiPoint3        location;     // 54
    std::uint8_t    unk60[0xDC];
    BSSoundHandle   soundHandle;  // 13C
    std::uint8_t    unk144[0x90];
    union
    {
        std::uint32_t raw;
        struct
        {
            std::uint32_t low9 : 9;
            std::uint32_t bit9 : 1;
            std::uint32_t high22 : 22;
        } bits;
    } flags;                      // 1D4

    bool Function7fc340(std::uint32_t a_unused, bool a_flag);
};
