// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, TESObjectCELL::Flag::kIsInteriorCell, TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetSaveParentCell is slot 97 (the CrashLogger vtable names the slot at 0x4B8 the same), worldSpace at 0x128 as RE/T/TESObjectCELL.h gives it for this runtime
// TESObjectCELL::unk00, TESObjectCELL::unk42, Function191a00, a_handle: GUESS(low)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// RefPtr: STANDIN GUESS(low); local names for the shared smart pointer
// TESObjectREFR::GetSaveParentCell, TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESWorldSpace;
class TESObjectCELL;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESObjectCELL
{
public:
    struct Flag
    {
        enum : std::uint16_t
        {
            kIsInteriorCell = 1 << 0
        };
    };

    std::uint8_t   unk00[0x40];  // 00
    std::uint16_t  cellFlags;    // 40
    std::uint8_t   unk42[0xE6];  // 42
    TESWorldSpace* worldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

TESWorldSpace* Function191a00(const ObjectRefHandle& a_handle);
