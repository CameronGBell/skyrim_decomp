// Source exposure: mixed (community declarations; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low)
// ObjectListItem: EXE_RTTI
// ObjectListItem::Unk01 to ObjectListItem::Unk03, ObjectListItem::GetHandle, ObjectListItem::Function451080, ObjectListItem::unk08, ObjectListItem::object, a_context: GUESS(low); slot 4 fills a handle from the argument, slot 5 is the compared function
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

class ObjectListItem
{
public:
    virtual ~ObjectListItem();                                      // 00
    virtual void            Unk01();                                // 01
    virtual void            Unk02();                                // 02
    virtual void            Unk03();                                // 03
    virtual ObjectRefHandle GetHandle(void* a_context) const;       // 04
    virtual TESBoundObject* Function451080(void* a_context) const;  // 05

    std::uint8_t    unk08[0x10];  // 08
    TESBoundObject* object;       // 18
};
static_assert(offsetof(ObjectListItem, object) == 0x18, "ObjectListItem object offset");
