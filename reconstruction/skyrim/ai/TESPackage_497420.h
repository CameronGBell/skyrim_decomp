// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_7_f4.cpp:125
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage::SetNeverRun: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageTarget, TESPackage::packTarg: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageTarget::Function4a6610, g_dataHandler219ded8: GUESS(low); the names the merged units 0x1c3680 and skyrim/ai/TESPackage_499c30 use
// TESDataHandler::IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at RVA 0x1c3680 (id 13783); declared in the included skyrim_shared/forms/TESDataHandler_1e6010.h
// TESPackage::packFlags, TESPackage::unk24, kNeverRun, kChangeNeverRun: GUESS(low)
// a_ref, a_value: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
#include "../../skyrim_shared/forms/TESDataHandler_1e6010.h"

extern TESDataHandler* g_dataHandler219ded8;

static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// What a package acts on.
class PackageTarget
{
public:
    // Returns the handle of a specific-reference target, or the invalid handle for any other kind.
    ObjectRefHandle Function4a6610() const;  // callee at 0x4a6610, declared only
};

class TESPackage : public TESForm
{
public:
    // guess: set for a package that must not run again.
    static constexpr std::uint32_t kNeverRun = 1u << 15;
    // The change recorded for a package that got or lost the flag.
    static constexpr std::uint32_t kChangeNeverRun = 1u << 31;

    void SetNeverRun(TESObjectREFR* a_ref, bool a_value);  // compared: 0x497420

    std::uint32_t  packFlags;    // 20
    std::uint8_t   unk24[0x1C];  // 24
    PackageTarget* packTarg;     // 40
};
static_assert(offsetof(TESPackage, packFlags) == 0x20, "TESPackage::packFlags offset");
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
