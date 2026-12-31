// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefFlagSetter47d4c0, RefFlagSetter47d4c0::RefFlagSetter47d4c0, RefFlagSetter47d4c0::handle, RefFlagSetter47d4c0::unk04, RefFlagSetter47d4c0::unk08, RefFlagSetter47d4c0::unk0C, a_handle, a_unk04, a_unk08: GUESS(low); the class is unknown and nothing in the image calls the constructor directly
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// RefPtr17ebe0: STANDIN GUESS(low); local names for the shared smart pointer
// TESObjectREFR::Function2e4920: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class RefFlagSetter47d4c0
{
public:
    RefFlagSetter47d4c0(const ObjectRefHandle& a_handle, std::uint32_t a_unk04, std::uint32_t a_unk08);

    ObjectRefHandle handle;  // 00
    std::uint32_t   unk04;   // 04
    std::uint32_t   unk08;   // 08
    std::uint32_t   unk0C;   // 0C
};
static_assert(sizeof(RefFlagSetter47d4c0) == 0x10, "RefFlagSetter47d4c0 size");
