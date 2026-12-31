// Source exposure: mixed (the pinned image listing; community declarations through bscore/BSHandleRefObject.h).
// Code origin: original reconstruction from the pinned image listing; the counting is in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_82b7c0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESObjectREFR there, reduced to its first two bases
// FormPart_82b7c0, FormPart_82b7c0::Unk_00, FormPart_82b7c0::unk08, ReferenceHolder_82b7c0, reference, counted: GUESS(low) STANDIN
// p145::BSHandleRefObject: from bscore/BSHandleRefObject.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "bscore/BSHandleRefObject.h"

// The form part of a game reference.
class FormPart_82b7c0
{
public:
    virtual void Unk_00();

    std::uint8_t unk08[0x18];  // 08
};

// A partial view of a game reference: its form part, then the shared count.
class TESObjectREFR_82b7c0 : public FormPart_82b7c0, public p145::BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR_82b7c0) == 0x30, "the first two bases of a game reference");

// Holds one share of a game reference. The merged HandleReference (bscore/HandleReference.h) counts down in another way.
class ReferenceHolder_82b7c0
{
public:
    ~ReferenceHolder_82b7c0()
    {
        if (reference) {
            p145::BSHandleRefObject* counted = reference;
            counted->DecRefCount();
        }
    }

    TESObjectREFR_82b7c0* reference;  // 00
};
