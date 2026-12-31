// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/extradata/BSExtraData.h for BSExtraData.
// ExtraActivateRef, ExtraActivateRef::~ExtraActivateRef, ExtraActivateRef::GetType, ExtraActivateRef::IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, Node, item, next, _listHead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-in reduced to what the body walks.
// parents, activateFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActivateEntryStand, BSPointerHandle, handle: GUESS(low); names from the target's decorated symbol and the listing.
// Function183020: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/extradata/BSExtraData.h"

class TESObjectREFR;
struct ActivateEntryStand;
struct BSPointerHandle;

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T item;      // 00
        Node* next;  // 08
    };

    Node _listHead;  // 00
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

class ExtraActivateRef : public BSExtraData
{
public:
    virtual ~ExtraActivateRef() ;  // 00
    virtual std::uint32_t GetType() const ;  // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const ;  // 02
    ActivateEntryStand* Function183020(TESObjectREFR* a_ref);  // compared: 0x183020

    BSSimpleList<ActivateEntryStand*> parents;  // 10
    std::uint8_t unknown20[0x8];                 // 20
};
static_assert(sizeof(ExtraActivateRef) == 0x28, "ExtraActivateRef size");
