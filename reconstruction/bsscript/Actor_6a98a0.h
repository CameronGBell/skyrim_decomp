// Source exposure: mixed (sibling source; community declarations; the image's run-time type information; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::Function6a98a0 and BSTStaticHashMap::GetAt (f4g_140def220.cpp:145 and :35, CC0-1.0); the search loop has the form of the merged skyrim_shared/forms/FreeFunction_1d00f0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140def220.cpp:35
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_f4.cpp:300 resembles BSTStaticHashMap::GetAt (the same search in another table; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_f4.cpp:1054 resembles BSTStaticHashMap::GetAt (not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_o2_mnipoint3.cpp:189 resembles BSTStaticHashMap::GetAt (not opened; nothing was adapted from it; CC0-1.0)
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; only named
// BSIntrusiveRefCounted, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, BSTEventSink, IPostAnimationChannelUpdateFunctor: from the included headers, labelled there
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; no member is used here
// MovementMessage, ActorMovementMessageMap, IMessageHandlerWrapper, BSTStaticHashMap: EXE_RTTI
// BSTStaticHashMap::Entry, Entry::key, Entry::value, BSTStaticHashMap::GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CRC32Calculator, CRC32Calculator::SizeOf32, Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementMessageResult, kHandled: GUESS(low); as in the merged skyrim_shared/actors/Actor_6a9570.h
// GetType: GUESS(low); as in the merged skyrim/ai/movement/ActorMover_792260.h
// ActorMovementMessageHandlers, BSTSingletonExplicit, s_singleton, Handle, handlers: GUESS(low); as in the merged skyrim_shared/actors/ActorMovementMessageHandlers_6b8fa0.h
// Actor::Function6a98a0, Key, Value, N, a_crc, a_data, a_key, a_value, a_actor, a_message, hash, found, entry, type, handler, result, unk fields, capacity, freeCount, lastFree, sentinel, staticEntries, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// What a movement message handler reports back.
enum class MovementMessageResult : std::uint32_t
{
    kHandled = 1
};

// Something the movement system tells an actor. Partial view: the slots after the type are left out.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();             // 00
    virtual std::uint32_t GetType() const;  // 01
};

// A chained hash table with room for its entries in the object. The last entry of a chain points to the sentinel, and a free entry
// has no next one.
template <class Key, class Value, std::uint32_t N>
class BSTStaticHashMap
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    // Copies out the value stored under the key; tells whether there is one.
    bool GetAt(const Key& a_key, Value& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        bool found = false;
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

    std::uint64_t unk00;             // 000
    std::uint32_t unk08;             // 008
    std::uint32_t capacity;          // 00C
    std::uint32_t freeCount;         // 010
    std::uint32_t lastFree;          // 014
    Entry*        sentinel;          // 018
    Entry         staticEntries[N];  // 020
    Entry*        entries;           // 1A0
};

// The handlers of an actor's movement messages, by the type of the message.
template <std::uint32_t N>
class ActorMovementMessageMap
{
public:
    // Calls the function of an actor that takes one kind of message.
    struct IMessageHandlerWrapper
    {
        virtual ~IMessageHandlerWrapper();                                                                         // 00
        virtual MovementMessageResult Handle(Actor& a_actor, const MovementMessage& a_message) const = 0;  // 01
    };

    std::uint64_t                                                unk000[67];  // 000; where the wrappers are kept
    BSTStaticHashMap<std::uint32_t, IMessageHandlerWrapper*, N> handlers;    // 218
};
static_assert(offsetof(ActorMovementMessageMap<16>, handlers) == 0x218, "ActorMovementMessageMap::handlers offset");

// A class of which the game has one object.
template <class T>
class BSTSingletonExplicit
{
public:
    static T* s_singleton;  // rva: 0x3243328 for the movement message handlers
};

class ActorMovementMessageHandlers : public ActorMovementMessageMap<16>, public BSTSingletonExplicit<ActorMovementMessageHandlers>
{
};

// Partial view: the members are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    // Gives a movement message to the handler of its type.
    MovementMessageResult Function6a98a0(const MovementMessage& a_message);  // compared: 0x6a98a0
};
