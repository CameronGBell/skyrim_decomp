// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// HandleOwner78d580, HandleOwner78d580::Function78d580, HandleOwner78d580::unk00, HandleOwner78d580::handle: GUESS(low); the owning class is unknown and the function is declared as a member of a stand-in
// TESObjectREFR::Get3D2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"
#include "../../bsscript/Actor_6c5220.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class HandleOwner78d580
{
public:
    bool Function78d580() const;

    std::uint8_t    unk00[0x10];  // 00
    ObjectRefHandle handle;       // 10
};
static_assert(offsetof(HandleOwner78d580, handle) == 0x10, "HandleOwner78d580 handle offset");
