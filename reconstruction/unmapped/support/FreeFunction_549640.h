// Source exposure: mixed (CommonLibSSE-NG declarations; type names in the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the event layout follows the CommonLibSSE-NG declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphEvent, TESObjectREFR, tag, holder, payload: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedStringCI: STANDIN EXE_RTTI
// ClassTypeLeaf17eed0, QClassType: from the merged unmapped/leaves/ClassTypeLeaf17eed0.h, labelled there
// BSFixedStringCI::BSFixedStringCI, a_string, BSAnimationGraphEvent::BSAnimationGraphEvent, Function549640, kEventTag18e98e8, a_tag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class TESObjectREFR;

// The merged unmapped/leaves/ClassTypeLeaf17eed0.h cannot be included here: it declares its own BSFixedString.
class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();  // external: 0x17eed0
};

// The case-insensitive string handle. The merged headers that declare it bring their own BSFixedString without
// the constructors used here, so it is declared again on top of the shared BSFixedString.
class BSFixedStringCI : public BSFixedString
{
public:
    // Starts as the shared string of 0x17eed0.
    BSFixedStringCI() :
        BSFixedString(ClassTypeLeaf17eed0::QClassType())
    {
    }

    // No text gives the same shared string.
    BSFixedStringCI(const char* a_string) :
        BSFixedString(a_string)
    {
        if (!a_string) {
            Copy(ClassTypeLeaf17eed0::QClassType());
        }
    }
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

// An animation graph event: its name, the reference it is for, and an optional text argument. The merged
// ModelReferenceEffect_5d7770.h declares only the name, on a string class of its own.
struct BSAnimationGraphEvent
{
    // An event for no particular reference and with no argument.
    BSAnimationGraphEvent(const BSFixedStringCI& a_tag) :
        tag(a_tag), holder(nullptr), payload()
    {
    }

    const BSFixedStringCI tag;      // 00
    const TESObjectREFR* holder;    // 08
    const BSFixedStringCI payload;  // 10
};
static_assert(sizeof(BSAnimationGraphEvent) == 0x18, "BSAnimationGraphEvent size");
static_assert(offsetof(BSAnimationGraphEvent, holder) == 0x8, "BSAnimationGraphEvent::holder offset");
static_assert(offsetof(BSAnimationGraphEvent, payload) == 0x10, "BSAnimationGraphEvent::payload offset");

// Name of the event that starts motion-driven movement.
extern const char kEventTag18e98e8[];

const BSAnimationGraphEvent& Function549640();  // compared: 0x549640
