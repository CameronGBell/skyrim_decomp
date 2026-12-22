// Source exposure: mixed (CrashLogger PDB name; the game's own RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction; class and base names from the image's RTTI and CrashLogger PDB, BSFixedString from the shared community-derived header, the members are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InstantInteractionCallback, IAnimationSetCallbackFunctor, BSIntrusiveRefCounted: EXE_RTTI
// InstantInteractionCallback::InstantInteractionCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIntrusiveRefCounted: STANDIN EXE_RTTI; the shared BSTSmartPointer.h declaration has no constructor
// IAnimationSetCallbackFunctor, Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, InteractionEventName, unk10, unk18, a_unk10, a_unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

// The reference count shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // A new object has no holders.
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

// Base of the callbacks that an animation set calls.
class IAnimationSetCallbackFunctor : public BSIntrusiveRefCounted
{
public:
    // Destroys the callback.
    virtual ~IAnimationSetCallbackFunctor() {}
    virtual void Unk_01() = 0;  // 01
};

// The event name the callback keeps; the type is a guess, its constructor is inline around the string copy.
class InteractionEventName : public BSFixedString
{
public:
    InteractionEventName(const BSFixedString& a_name) : BSFixedString(a_name) {}
};

// Callback that carries out an instant interaction.
class InstantInteractionCallback : public IAnimationSetCallbackFunctor
{
public:
    InstantInteractionCallback(void* a_unk10, const BSFixedString& a_unk18);  // compared: 0x71a730
    void Unk_01() override;                                                   // 01

    void*         unk10;  // 10
    InteractionEventName unk18;  // 18
};
static_assert(offsetof(InstantInteractionCallback, unk10) == 0x10, "InstantInteractionCallback::unk10 offset");
static_assert(sizeof(InstantInteractionCallback) == 0x20, "InstantInteractionCallback size");
