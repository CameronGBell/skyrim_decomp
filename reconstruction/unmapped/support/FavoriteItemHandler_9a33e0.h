// Source exposure: mixed (the executable's run-time type information; 2013 symbol map names; community declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, but the array members follow those of the merged bsscript/SkyrimVM_9d7450.h; names as labelled below. The class sits in an unnamed namespace in the image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, FavoriteItemHandler, TESObjectWEAP, WeaponAttack::Event: EXE_RTTI
// FavoriteItemHandler::ProcessEvent, RecentItems9a33e0::Add, RecentItems9a33e0::ConstructItems, RecentItems9a33e0::Remove, RecentItems9a33e0::Clear: SYMBOLS(tesv-2013-map); the array functions are members of BSTArray there
// RecentItems9a33e0, IsFull, Event::item, recentItems, item, index, start, count, value: GUESS(low)
// i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a generic name NG also declares
// Adapted bodies: RecentItems9a33e0::Add, AddUninitialized, ConstructItems, DestructItems, MoveItems and Remove follow the members of BSTArray in the merged bsscript/SkyrimVM_9d7450.h
#pragma once

#include <cstdint>

#include "../../bsscript/SkyrimVM_9d7450.h"
#include "../../declarations/BSTEventSink.h"

class TESObjectWEAP;

namespace WeaponAttack
{
    struct Event
    {
        TESObjectWEAP* item;  // 00
    };
}

// The array of recent items. The merged BSTArray removes items only without keeping the order, and its ConstructItems
// indexes every slot from the start of the array, while here a pointer to the first new slot is made before the loop.
// Both steps are therefore written here.
template <class T>
class RecentItems9a33e0 : public BSTArray<T>
{
public:
    // True when every allocated slot is in use.
    bool IsFull() const { return this->size == this->QAllocSize(); }

    // Appends a copy of the item and returns its index, or BSTArrayNoIndex when growing fails.
    std::uint32_t Add(const T& item)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != BSTArrayNoIndex) {
            ConstructItems(index, 1, item);
        }
        return index;
    }

    void Clear()
    {
        if (this->QBuffer()) {
            this->size = 0;
        }
    }

    // Removes items and closes the gap; the order is kept.
    void Remove(std::uint32_t index, std::uint32_t count)
    {
        if (count == this->size) {
            Clear();
        } else {
            DestructItems(index, count);
            MoveItems(index, index + count, this->size - index - count);
            this->size -= count;
        }
    }

private:
    // Grows the array by one element through the allocator functor and returns the new index.
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), sizeof(T));
    }

    void DestructItems(std::uint32_t index, std::uint32_t count)
    {
        T* const items = static_cast<T*>(this->QBuffer()) + index;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~T();
        }
    }

    void MoveItems(std::uint32_t destination, std::uint32_t source, std::uint32_t count)
    {
        BSTArrayBase::MoveItems(this->QBuffer(), destination, source, count, sizeof(T));
    }

    // Copy-constructs count items from value starting at start.
    void ConstructItems(std::uint32_t start, std::uint32_t count, const T& value)
    {
        T* const items = static_cast<T*>(this->QBuffer()) + start;
        for (std::uint32_t i = 0; i < count; ++i) {
            new (&items[i]) T(value);
        }
    }
};

// Remembers the items used most recently, dropping the oldest once its storage is full.
template <class Item, class Event>
struct FavoriteItemHandler : public BSTEventSink<Event>
{
    // Records the item an attack used; a full list gives up its oldest entry first.
    BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>*) override
    {
        if (recentItems.IsFull()) {
            recentItems.Remove(0, 1);
        }
        recentItems.Add(a_event->item);
        return static_cast<BSEventNotifyControl>(0);  // let the other listeners have the event too
    }

    RecentItems9a33e0<Item*> recentItems;  // 08
};
static_assert(sizeof(FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>) == 0x20, "handler size");
