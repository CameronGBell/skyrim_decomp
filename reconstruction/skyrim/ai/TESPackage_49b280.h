// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// TESPackage::GetSearchLocationCoord: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, packageLocation, GetCurrentLocation, GetOwnLocation, GetOtherLocation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class Actor;

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class TESPackage
{
public:
    virtual ~TESPackage();  // 00
    NiPoint3 GetSearchLocationCoord(Actor* a_actor);  // compared: 0x49b280
    void* GetCurrentLocation();
    NiPoint3 GetOwnLocation(Actor* a_actor);
    NiPoint3 GetOtherLocation(Actor* a_actor);

    std::uint8_t unk08[0x30];  // 08
    void* packageLocation;  // 38
};
static_assert(offsetof(TESPackage, packageLocation) == 0x38, "packageLocation offset");
