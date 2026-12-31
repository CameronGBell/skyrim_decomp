// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included shared header, RTTI).
// Code origin: Original reconstruction from the pinned image listing. The adaptation below concerns the former reference count helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointerPair5dd9e0, PointerPair6bace0, unk00, first, second: STANDIN GUESS(low); two classes that are not known by name
// _InterlockedDecrement: compiler intrinsic
// Adapted bodies: The former BSHandleRefObject::DecRefCount followed CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT). The compiled body comes from skyrim_shared/refs/BSHandleRefObject.h.
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstdint>
#include <intrin.h>

#include "unmapped/support/NiPointer.h"

// Two classes that hold two references each.
class PointerPair5dd9e0
{
public:
    ~PointerPair5dd9e0();

    std::uint64_t            unk00;   // 00
    NiPointer<TESObjectREFR> first;   // 08
    NiPointer<TESObjectREFR> second;  // 10
};

class PointerPair6bace0
{
public:
    ~PointerPair6bace0();

    std::uint64_t            unk00;   // 00
    NiPointer<TESObjectREFR> first;   // 08
    NiPointer<TESObjectREFR> second;  // 10
};
