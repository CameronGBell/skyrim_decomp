// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community names, run-time type information of the image through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// SaveEntryArrayBase62b820, SaveEntryArray62b820: GUESS(low) STANDIN
// a_capacity, a_size, room, Reserve, QEntries, DestructEntries, a_count, entry, entries, i: GUESS(low)
// BSTArrayHeapAllocator, _data, BSTArrayBase, _size, InitialReserve, BSTArrayAllocatorFunctor, BSSaveDataSystemUtility, Entry: from the included headers, labelled there
#pragma once

#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bssystem/BSSaveDataSystemUtility_159acc0.h"

// An array of the descriptions of saves, on the merged storage and element count. The merged BSTArray has the same constructor; there the
// room is made through a functor that is a variable, and with that the constructor comes out different from this one.
class SaveEntryArrayBase62b820 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Makes the room and then the entries; without memory the array stays empty.
    SaveEntryArrayBase62b820(std::uint32_t a_capacity, std::uint32_t a_size)
    {
        _size = 0;
        const std::uint32_t room = a_capacity > a_size ? a_capacity : a_size;
        if (Reserve(room) && a_size) {
            BSSaveDataSystemUtility::Entry* entry = static_cast<BSSaveDataSystemUtility::Entry*>(_data);
            for (std::uint32_t i = 0; i < a_size; ++i) {
                new (entry) BSSaveDataSystemUtility::Entry();
                ++entry;
            }
            _size = a_size;
        }
    }

    // Destroys the entries and gives the room back, as BSTArray::Clear does.
    ~SaveEntryArrayBase62b820()
    {
        if (_data) {
            DestructEntries(_size);
            Deallocate();
            _size = 0;
        }
    }

    BSSaveDataSystemUtility::Entry* QEntries() const { return static_cast<BSSaveDataSystemUtility::Entry*>(_data); }

private:
    void DestructEntries(std::uint32_t a_count)
    {
        BSSaveDataSystemUtility::Entry* const entries = QEntries();
        for (std::uint32_t i = 0; i < a_count; ++i) {
            entries[i].BSSaveDataSystemUtility::Entry::~Entry();  // the elements have exactly this class
        }
    }

    // Makes the first room; false without memory. The functor is a temporary; the merged InitialReserve takes it by a reference that is not
    // const, which this compiler allows.
    bool Reserve(std::uint32_t a_count)
    {
        return InitialReserve(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), a_count, sizeof(BSSaveDataSystemUtility::Entry));
    }
};
static_assert(sizeof(BSSaveDataSystemUtility::Entry) == 0x1A0, "Entry size");

// guess: a class that only forwards to its base, as the merged BSScrapArray does.
class SaveEntryArray62b820 : public SaveEntryArrayBase62b820
{
public:
    // Makes a_size entries, with room for a_capacity if that is more.
    SaveEntryArray62b820(std::uint32_t a_capacity, std::uint32_t a_size);  // compared: 0x62b820
};
