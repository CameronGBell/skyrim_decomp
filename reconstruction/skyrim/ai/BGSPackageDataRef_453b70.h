// Source exposure: mixed (community declarations; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low)
// BGSPackageDataRef: EXE_RTTI
// BGSPackageDataRef::Function453b70, BGSPackageDataRef::unk00, BGSPackageDataRef::unk18: GUESS(low); virtual slot 5, declared here as a plain member
// PackageTargetKey, PackageTargetKey::unk00, PackageTargetKey::unk08, PackageTargetResolver, PackageTargetResolver::Function4a5a30, a_key: GUESS(low); the names the merged unit BGSPackageDataRef_453cc0.h gives them
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::data, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;

static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

// A 16-byte description of the package's target.
struct PackageTargetKey
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class PackageTargetResolver
{
public:
    // Returns the handle of the reference the key names. The image passes the caller's key address straight through.
    ObjectRefHandle Function4a5a30(const PackageTargetKey& a_key);
};

class BGSPackageDataRef
{
public:
    TESBoundObject* Function453b70(const PackageTargetKey& a_key) const;

    std::uint8_t           unk00[0x18];  // 00
    PackageTargetResolver* unk18;        // 18
};
static_assert(offsetof(BGSPackageDataRef, unk18) == 0x18, "BGSPackageDataRef resolver offset");
