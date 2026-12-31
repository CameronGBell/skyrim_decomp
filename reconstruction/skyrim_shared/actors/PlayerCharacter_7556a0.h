// Source exposure: mixed (community declarations; the Fallout 4 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dfeab0.cpp:142 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, Character, PlayerCharacter, AIProcess, BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h; NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h; TESForm: from declarations/TESForm.h; labelled there
// HandleEntry7556a0, HandleTableEntry7556a0, g_handleTable7556a0, HandleLookup7556a0, GetSmartPointer, ActorHandleSmartPointer7556a0, HandleArray7556a0, HandleListHolder7556a0, Singleton7556a0, g_singleton7556a0, Function6E8240, Function7556a0, GetArray, entries, unk00, unk04, unk18, unk30, unk71, unk98, unk100, unk2B0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSReadWriteLock.h"
#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiPointer.h"

class Actor;

// Reference-counted base whose low 10 bits store the handle-shared reference count.
class BSHandleRefObject : public NiRefObject
{
public:
    // Releases one reference using the 10-bit reference count mask.
    void DecRefCount()
    {
        // atomic decrement matches the shared 10-bit handle reference count in the target
        if (((_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&_refCount), -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// Placed world reference base layout stub.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x68];  // 30
};
static_assert(offsetof(TESObjectREFR, _refCount) == 0x28, "TESObjectREFR::_refCount offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

// Minimal AIProcess declaration for Function7556a0.
class AIProcess
{
public:
    void Function6E8240(Actor* a_actor, bool a_flag);
};

// Actor layout slice exposing currentProcess at 0xF8.
class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk98[0x60];    // 98
    AIProcess*   currentProcess; // F8
    std::uint8_t unk100[0x1B0];  // 100
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

// Character base layout stub.
class Character : public Actor
{
public:
};
static_assert(sizeof(Character) == 0x2B0, "Character size");

// Eight-byte handle entry stored in the iterated array.
struct HandleEntry7556a0
{
    std::uint32_t handle;  // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(HandleEntry7556a0) == 0x08, "HandleEntry7556a0 size");

// Handle table entry referenced by HandleLookup7556a0.
struct HandleTableEntry7556a0
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleTableEntry7556a0) == 0x10, "HandleTableEntry7556a0 size");

extern HandleTableEntry7556a0 g_handleTable7556a0[];

// Looks up a handle entry into a_out so callers can see a_out does not escape.
struct HandleLookup7556a0
{
    // Resolves a_entry against the handle table into a_out without storing a_out's address.
    // noinline: own body at 0x18ff80; kept visible so callers know a_out does not escape.
    __declspec(noinline) static bool GetSmartPointer(const HandleEntry7556a0& a_entry, NiPointer<Actor>& a_out)
    {
        const std::uint32_t handle = a_entry.handle;
        if (handle) {
            const std::uint32_t index = handle & 0xFFFFF;
            const std::uint32_t age = handle & 0x3F00000;
            const HandleTableEntry7556a0& entry = g_handleTable7556a0[index];
            a_out = static_cast<Actor*>(entry.ptr);
            if ((entry.flags & 0x04000000) == 0 || (entry.flags & 0x3F00000) != age ||
                (a_out->_refCount >> 11) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

// Scoped smart pointer constructed by resolving a handle entry.
class ActorHandleSmartPointer7556a0 : public NiPointer<Actor>
{
public:
    // Resolves the handle entry into the inherited smart pointer.
    explicit ActorHandleSmartPointer7556a0(const HandleEntry7556a0& a_entry)
    {
        HandleLookup7556a0::GetSmartPointer(a_entry, *this);
    }
};

// Minimal array view holding handle entries and live count.
struct HandleArray7556a0
{
    // Returns the entry at a_index.
    const HandleEntry7556a0& operator[](std::uint32_t a_index) const { return data[a_index]; }

    std::uint8_t       unk00[0x10];  // 00
    HandleEntry7556a0* data;         // 10
    std::uint8_t       unk18[0x08];  // 18
    std::uint32_t      size;         // 20
};
static_assert(offsetof(HandleArray7556a0, data) == 0x10, "HandleArray7556a0::data offset");
static_assert(offsetof(HandleArray7556a0, size) == 0x20, "HandleArray7556a0::size offset");

// Subobject at offset 0x70 that returns the active handle array.
struct HandleListHolder7556a0
{
    HandleArray7556a0* GetArray();
};

// Minimal global singleton layout exposing the list holder and write lock.
struct Singleton7556a0
{
    std::uint8_t           unk00[0x70];  // 00
    HandleListHolder7556a0 listHolder;   // 70
    std::uint8_t           unk71[0x17];  // 71
    BSReadWriteLock        lock;         // 88
};
static_assert(offsetof(Singleton7556a0, listHolder) == 0x70, "Singleton7556a0::listHolder offset");
static_assert(offsetof(Singleton7556a0, lock) == 0x88, "Singleton7556a0::lock offset");

extern Singleton7556a0* g_singleton7556a0;

// Player character layout slice for PlayerCharacter::Function7556a0.
class PlayerCharacter : public Character
{
public:
    void Function7556a0();  // compared: 0x7556a0

    std::uint8_t unk2B0[0x930];  // 2B0
};
static_assert(sizeof(PlayerCharacter) == 0xBE0, "PlayerCharacter size");
