// Source exposure: mixed (the pinned image listing; through the included BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the array base comes from the included BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiona77130, ModEntry_a77130, ModArray_a77130, ModFile_a77130, FileNode_a77130, DataHandler_a77130, CopyModArray_a6bbb0, Deallocate_ce0ed0, g_emptyString_a77130, g_dataHandler_a77130, ClearAndFree, SetChecked, SetMissing, SetLoadOrder, IsChecked, IsActive, FindModByFileName, fileName, unk08, loadOrder, unk94, checked, missing, item, next, unk00, files, a_array, a_src, a_dst, a_alloc, a_name, a_value: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from the included bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

extern const char g_emptyString_a77130[];  // data at 0x1b58020

// Entry describing one plugin in the mod list.
struct ModEntry_a77130
{
    // Updates the checked flag when the new value differs.
    void SetChecked(bool a_value)
    {
        if (checked != a_value) {
            checked = a_value;
        }
    }

    // Updates the missing flag and clears checked when marking the entry missing.
    void SetMissing(bool a_value)
    {
        if (missing != a_value) {
            missing = a_value;
            if (a_value) {
                checked = false;
            }
        }
    }

    // Updates the load order index when the new value differs.
    void SetLoadOrder(std::uint32_t a_value)
    {
        if (loadOrder != a_value) {
            loadOrder = a_value;
        }
    }

    const char*   fileName;     // 00
    std::uint8_t  unk08[0x88];  // 08
    std::uint32_t loadOrder;    // 90
    std::uint8_t  unk94[0x15];  // 94
    bool          checked;      // A9
    bool          missing;      // AA
};
static_assert(offsetof(ModEntry_a77130, loadOrder) == 0x90, "loadOrder offset");
static_assert(offsetof(ModEntry_a77130, checked) == 0xA9, "checked offset");
static_assert(offsetof(ModEntry_a77130, missing) == 0xAA, "missing offset");

void Deallocate_ce0ed0(BSTArrayHeapAllocator* a_alloc);  // callee at 0xce0ed0

// Heap array of mod entry pointers that frees its buffer on destruction.
class ModArray_a77130 : public BSTArray<ModEntry_a77130*, BSTArrayHeapAllocator>
{
public:
    // Releases the heap buffer owned by this array.
    ~ModArray_a77130()
    {
        ClearAndFree();
    }

    // Frees the backing buffer if allocated and resets the element count to zero.
    void ClearAndFree()
    {
        if (QItems() != nullptr) {
            Deallocate_ce0ed0(this);
            iSize = 0;
        }
    }
};

struct ModFile_a77130
{
    bool IsChecked() const;  // callee at 0x1ce510
    bool IsActive() const;   // callee at 0x1cc4e0
};

struct FileNode_a77130
{
    ModFile_a77130* item;  // 00
    FileNode_a77130* next;  // 08
};

struct DataHandler_a77130
{
    ModFile_a77130* FindModByFileName(const char* a_name) const;  // callee at 0x1bd730

    std::uint8_t    unk00[0xD60];  // 000
    FileNode_a77130 files;         // D60
};
static_assert(offsetof(DataHandler_a77130, files) == 0xD60, "files offset");

extern DataHandler_a77130* g_dataHandler_a77130;  // data at 0x219ded8

bool CopyModArray_a6bbb0(const ModArray_a77130& a_src, ModArray_a77130& a_dst);  // callee at 0xa6bbb0

// Refreshes each mod entry's state from the data handler and re-sorts a_array by load order.
void Functiona77130(ModArray_a77130* a_array);  // compared: 0xa77130
