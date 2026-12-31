// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LOADED_CELL_DATA, flickeringLights: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2d93a0, HandlePushArray2d93a0, Function17e070, NiAVObject, Function18, unk00: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
// NiPointer, BSPointerHandle, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiRTTI;

// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the result of TESObjectREFR::Get3D2.
class NiAVObject
{
public:
    virtual void N00();                          // 00
    virtual void N01();                          // 01
    virtual const NiRTTI* GetRTTI() const;       // 02
    virtual void*          Function18();         // 03
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The array the handle is pushed to; the push is the leaf at RVA 0x17e070.
struct HandlePushArray2d93a0
{
    void Function17e070(const ObjectRefHandle& a_handle);
};

struct LOADED_CELL_DATA
{
    std::uint8_t          unk000[0x58];      // 000
    HandlePushArray2d93a0 flickeringLights;  // 058
};
static_assert(offsetof(LOADED_CELL_DATA, flickeringLights) == 0x58, "the array sits at 0x58");

class TESObjectCELL
{
public:
    void Function2d93a0(const ObjectRefHandle& a_handle);

    std::uint8_t      unk00[0x130];  // 00
    LOADED_CELL_DATA* loadedData;    // 130
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loadedData offset");
