// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MusicTypeQueue_11b5140, PushMusicType_11b5140, entries, IsBelow, SiftUp, queue, type: GUESS(low) STANDIN
// BSIMusicType, BSIMusicType::priority: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, index, start, parent, entry, storage, added, left, right: GUESS(low)
// List6b7650 with its members, BSTArrayHeapAllocator, kNoIndex6b7650: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "List6b7650.h"

class BSIMusicType
{
public:
    std::uint8_t unk00[0xC];
    std::uint8_t priority;
};
static_assert(offsetof(BSIMusicType, priority) == 0xC, "priority offset");

// A binary heap of music types in an array; the first entry is the one to play. bsaudio/BSMusicManager_11b4780.h declares the
// compared function as MusicTypeArray::Push, without a result, on a view with the same layout. This unit uses the shared list
// type instead, because the function contains the list's Add.
struct MusicTypeQueue_11b5140
{
    List6b7650<BSIMusicType*, BSTArrayHeapAllocator> entries;

    // Tells whether left plays after right; an empty place is below every type.
    static bool IsBelow(BSIMusicType* const& left, BSIMusicType* const& right)
    {
        return !left || (right && left->priority > right->priority);
    }

    // Moves the entry at the given place towards the front, past every parent that is below it.
    void SiftUp(std::uint32_t start)
    {
        std::uint32_t index = start;
        // The first entry has no parent, so there is nothing to copy.
        if (!start) {
            return;
        }

        // The moved entry, held apart while its parents are shifted. It is copied as raw storage, as a heap for any type of entry does.
        BSIMusicType* storage[1];
        memcpy_s(storage, sizeof(storage), &entries[start], sizeof(storage));
        BSIMusicType* const& entry = storage[0];
        while (index > 0) {
            const std::uint32_t parent = (index - 1) / 2;
            if (!IsBelow(entries[parent], entry)) {
                break;
            }
            memcpy_s(&entries[index], sizeof(entry), &entries[parent], sizeof(entry));
            index = parent;
        }
        if (index != start) {
            memcpy_s(&entries[index], sizeof(entry), storage, sizeof(storage));
        }
    }
};
static_assert(sizeof(MusicTypeQueue_11b5140) == 0x18, "queue size");
static_assert(offsetof(MusicTypeQueue_11b5140, entries) == 0x00, "entries offset");

bool PushMusicType_11b5140(MusicTypeQueue_11b5140& queue, BSIMusicType* const& type);  // compared: 0x11b5140
