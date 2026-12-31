// Source exposure: mixed (the pinned image listing; its run-time type information; community declarations (CommonLibSSE-NG); the sources of skyrim_shared/forms/FormChunkReader29ec80.h and skyrim_shared/forms/BGSExplosion.h, labelled there).
// Code origin: the bodies follow the accepted reader in reconstruction/skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp, with the members from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSReferenceEffect_29ec80::Data::ReadFromStream29ec80 in reconstruction/skyrim_shared/forms/BGSReferenceEffect_29ec80.cpp
// light, sound1, sound2, impactDataSet, impactPlacedObject, spawnProjectile, force, damage, radius, imageSpaceRadius, verticalOffsetMult, flags, eSoundLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// soundLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); eSoundLevel there, spelled as in skyrim_shared/forms/BGSExplosion.h
// BGSExplosionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/forms/BGSExplosion.h
// TESFile, TESForm: from skyrim_shared/forms/BGSExplosion.h, labelled there
// FormChunkReader29ec80, ReadReference, ReadWord: from skyrim_shared/forms/FormChunkReader29ec80.h, labelled there
// BGSExplosionData_2618f0: GUESS(low); an older layout that the loader of the explosion reads. That its members are those of the newer record, in the same order and without the projectile, is a guess too
// BGSExplosionData_261700: GUESS(low); another older layout that the loader reads. Its pointers are references to forms: the reader takes them with ReadReference
// Function260630, a_data, Read2618f0, Read261700, a_file, stream, unk00, unk04, unk08, unk10, unk18, unk20, unk24, unk28, unk30, unk38, unk40: GUESS(low)
#pragma once

#include <cstddef>

#include "FormChunkReader29ec80.h"
#include "BGSExplosion.h"

void Function260630(BGSExplosionData& a_data, TESFile* a_file);  // compared: 0x260630

// An older form of the record, without the projectile.
struct BGSExplosionData_2618f0
{
    void Read2618f0(TESFile* a_file);

    TESForm* light;  // 00
    TESForm* sound1;  // 08
    TESForm* sound2;  // 10
    TESForm* impactDataSet;  // 18
    TESForm* impactPlacedObject;  // 20
    float force;  // 28
    float damage;  // 2c
    float radius;  // 30
    float imageSpaceRadius;  // 34
    float verticalOffsetMult;  // 38
    std::uint32_t flags;  // 3c
    std::uint32_t eSoundLevel;  // 40
};
static_assert(offsetof(BGSExplosionData_2618f0, eSoundLevel) == 0x40, "record layout");

// Another older form of the record; which forms and which values its members hold is not known.
struct BGSExplosionData_261700
{
    void Read261700(TESFile* a_file);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    TESForm* unk10;  // 10
    TESForm* unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    TESForm* unk28;  // 28
    TESForm* unk30;  // 30
    std::uint32_t unk38;  // 38
    TESForm* unk40;  // 40
};
static_assert(offsetof(BGSExplosionData_261700, unk40) == 0x40, "record layout");
