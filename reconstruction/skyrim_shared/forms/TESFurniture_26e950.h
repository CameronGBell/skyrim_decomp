// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// TESFurniture, HasKeyword, BGSDefaultObjectManager, kKeywordFurnitureForces1stPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeywordForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function26e950, TESFurniturePrefix: GUESS(low)
// BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESForm_6b3a20.h"

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_object);
};

class TESFurniturePrefix
{
public:
    virtual ~TESFurniturePrefix();
    std::uint8_t unk08[0x88];
};

class TESFurniture : public TESFurniturePrefix, public BGSKeywordForm
{
public:
    // True when the furniture carries the keyword that forces first person.
    bool Function26e950() const;
};
static_assert(sizeof(TESFurniturePrefix) == 0x90, "prefix size");
