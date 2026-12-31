// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names, sibling sources and fo4-private bodies through the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_6_o2.cpp:158 resembles BSTArray::ConstructDefaultItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ConstructDefaultItems, from ActorHandleArray::Construct of the merged skyrim/ai/Crime_7b7ad0.h, for any type of element
// TESObject, TESBoundObject, TESObjectWEAP, MagicItem, TESShout, FavoriteItemHandler, WeaponAttack::Event, SpellAttack::Event, ShoutAttack::Event: EXE_RTTI STANDIN; partial views. The merged FavoriteItemHandler_9a34a0.h has an array that cannot be resized, so the handler is declared again; the image has it in an unnamed namespace
// FavoriteItemHandler::items, FavoriteItemHandler::LoadGame, LoadFavorites9a3b70, item, count, i: GUESS(low); BSTArray and its members, BSTArray::DestroyItems among them: from bscore/BSTArray_ce0980.h, labelled there; BGSLoadGameBuffer, LoadFormID, TESForm: from TESForm_148de0.h, labelled there
// FavoriteItemHandler::ProcessEvent, a_event, a_eventSource: GUESS(low); the slot and the names of BSTEventSink in declarations/BSTEventSink.h, labelled there
// LoadVariable637e10, a_buffer: GUESS(low); as in the merged skyrim/ai/Crime_7b7ad0.h
// g_favoriteWeaponHandler_20bc698, g_favoriteSpellHandler_20bc6b8, g_favoriteShoutHandler_20bc6d8: GUESS(low); as in the merged FavoriteShoutHandler_17acbb0.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../declarations/BSTEventSink.h"
#include "../../skyrim_shared/saveload/TESForm_148de0.h"

// Partial views of the kinds of form that can be favourites: only the chain of first bases is declared.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
};

// Partial view: the bases after the first are left out, here and in the two classes below.
class TESObjectWEAP : public TESBoundObject
{
};

// Partial view.
class MagicItem : public TESBoundObject
{
};

// Partial view.
class TESShout : public TESForm
{
};

namespace WeaponAttack
{
    struct Event;
}

namespace SpellAttack
{
    struct Event;
}

namespace ShoutAttack
{
    struct Event;
}

// Default-constructs a run of elements.
template <class T, class Allocator>
inline void BSTArray<T, Allocator>::ConstructDefaultItems(std::uint32_t start, std::uint32_t count)
{
    T* item = data() + start;
    for (std::uint32_t i = 0; i < count; ++i) {
        new (item) T;
        ++item;
    }
}

// Destroys a run of elements.
template <class T, class Allocator>
inline void BSTArray<T, Allocator>::DestructItems(std::uint32_t start, std::uint32_t count)
{
    DestroyItems(data() + start, count);
}

// guess: reads a number that was written in as few bytes as it needs
std::uint32_t LoadVariable637e10(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x637e10

// Keeps the favourites of one kind.
template <class Item, class Event>
struct FavoriteItemHandler : public BSTEventSink<Event>
{
public:
    BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) override;  // 01

    // Reads the number of favourites and then each of them.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        const std::uint32_t count = LoadVariable637e10(a_buffer);
        items.Resize(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            a_buffer->LoadFormID(items.data()[i]);
        }
    }

    BSTArray<Item*> items;  // 08
};
static_assert(sizeof(FavoriteItemHandler<TESShout, ShoutAttack::Event>) == 0x20, "FavoriteItemHandler size");

// The three handlers, which live until the game ends.
extern FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event> g_favoriteWeaponHandler_20bc698;
extern FavoriteItemHandler<MagicItem, SpellAttack::Event>      g_favoriteSpellHandler_20bc6b8;
extern FavoriteItemHandler<TESShout, ShoutAttack::Event>       g_favoriteShoutHandler_20bc6d8;

// Reads what the three handlers keep.
void LoadFavorites9a3b70(BGSLoadGameBuffer* a_buffer);  // compared: 0x9a3b70
