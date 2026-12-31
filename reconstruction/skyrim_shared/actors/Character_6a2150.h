// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, TESPackage, TESObjectCELL, Character::currentProcess, Character::location, Character::parentCell, TESPackage::packType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Character::Function6a2150, Character::angleZ, Character::unk08, Character::unk68, Function2f3e00, Function303ba0, AIProcess::GetPackageThatIsRunning, AIProcess::unk00, TESPackage::Function499c10, TESPackage::locationData, TESPackage::unk00, TESPackage::unk25, PackageLocation, PackageLocation::Function4a3480, CustomPackageData6a2150, CustomPackageData6a2150::unk00, CustomPackageData6a2150::entry, Entry6a2150, Entry6a2150::Function44c460, Entry6a2150::unk00: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class TESObjectCELL;

class PackageLocation
{
public:
    std::int32_t Function4a3480();

    std::uint8_t unk00[8];
};

class Entry6a2150
{
public:
    bool Function44c460();

    std::uint8_t unk00[8];
};

struct CustomPackageData6a2150
{
    std::uint8_t unk00[8];  // 00
    Entry6a2150  entry;     // 08
};

class TESPackage
{
public:
    CustomPackageData6a2150* Function499c10();

    std::uint8_t     unk00[0x24];   // 00
    std::uint8_t     packType;      // 24
    std::uint8_t     unk25[0x13];   // 25
    PackageLocation* locationData;  // 38
};
static_assert(offsetof(TESPackage, packType) == 36, "TESPackage::packType offset");
static_assert(offsetof(TESPackage, locationData) == 56, "TESPackage::locationData offset");

class AIProcess
{
public:
    TESPackage* GetPackageThatIsRunning();
};

class Character
{
public:
    void Function6a2150();

    virtual void Unk_00();  // slot 00

    std::uint8_t   unk08[0x48];     // 08
    float          angleZ;          // 50
    NiPoint3       location;        // 54
    TESObjectCELL* parentCell;      // 60
    std::uint8_t   unk68[0x90];     // 68
    AIProcess*     currentProcess;  // F8
};
static_assert(offsetof(Character, angleZ) == 80, "Character::angleZ offset");
static_assert(offsetof(Character, location) == 84, "Character::location offset");
static_assert(offsetof(Character, parentCell) == 96, "Character::parentCell offset");
static_assert(offsetof(Character, currentProcess) == 248, "Character::currentProcess offset");

void* Function2f3e00(Character* a_actor);
void  Function303ba0(Character* a_actor, void* a_worldSpace, TESObjectCELL* a_cell, const NiPoint3* a_location, float a_angle);
