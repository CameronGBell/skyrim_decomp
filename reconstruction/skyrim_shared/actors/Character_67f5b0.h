// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, TESPackage, ExtraDataList, extraList, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function67f5b0, ExtraDataList::lock, BSExtraData, TESPackage::Function49c4d0, TESPackage::packFlags, TESPackage::IsBit16Set, TESPackage::IsBit19Set, TESPackage::packType, unk00, unk25, unk90: STANDIN GUESS(low)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// currentPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::procedureType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetPackage: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraDataList::GetExtraDataUnsafe: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"

class TESPackage
{
public:
    bool Function49c4d0() const;

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t packFlags;    // 20

    bool IsBit16Set() const { return (packFlags >> 16) & 1; }
    bool IsBit19Set() const { return (packFlags >> 19) & 1; }

    std::uint8_t packType;       // 24
    std::uint8_t unk25[0xB3];    // 25
    std::int32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, packFlags) == 0x20, "TESPackage::packFlags offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

class AIProcess
{
public:
    std::uint8_t unk00[0x20];     // 00
    TESPackage*  currentPackage;  // 20
};
static_assert(offsetof(AIProcess, currentPackage) == 0x20, "AIProcess::currentPackage offset");

class BSExtraData;

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(std::uint32_t a_type) const;
    TESPackage*  GetPackage() const;

    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock lock;         // 18
};

class Character
{
public:
    TESPackage* Function67f5b0() const;

    std::uint8_t  unk00[0x70];     // 00
    ExtraDataList extraList;       // 70
    std::uint8_t  unk90[0x68];     // 90
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Character, extraList) == 0x70, "Character::extraList offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
