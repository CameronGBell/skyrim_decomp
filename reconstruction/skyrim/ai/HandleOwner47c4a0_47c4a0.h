// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// TESObjectREFR, TESObjectREFR::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_6b3a20.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// TESObjectREFR::unk30: GUESS(low)
// HandleOwner47c4a0, HandleOwner47c4a0::Function47c4a0, HandleOwner47c4a0::unk00, HandleOwner47c4a0::unk08, HandleOwner47c4a0::unk10: GUESS(low)
// HandleList7bc520, HandleList7bc520::Function7bc520, g_form31df270, kMinimumDistance47c4a0: GUESS(low)
// TESForm::formType, FormType::IdleMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_6b3a20.h
// OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "../../skyrim_shared/forms/TESForm_6b3a20.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm type offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

// A list of reference handles with a current position.
class HandleList7bc520
{
public:
    // Returns the handle at the current position, or the invalid handle when the list is empty.
    ObjectRefHandle Function7bc520() const;
};

// One base form that the compared code treats like a zero distance.
extern TESBoundObject* g_form31df270;

class HandleOwner47c4a0
{
public:
    // The smallest distance the owner reports when the rule applies.
    static constexpr float kMinimumDistance47c4a0 = 35.0f;

    float Function47c4a0() const;

    std::uint8_t      unk00[0x8];  // 00
    float             unk08;       // 08
    HandleList7bc520* unk10;       // 10
};
static_assert(offsetof(HandleOwner47c4a0, unk10) == 0x10, "HandleOwner47c4a0 list offset");
