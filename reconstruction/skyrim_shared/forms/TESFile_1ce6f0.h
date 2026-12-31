// Source exposure: mixed (the public FNV sibling decompilation; the public Fallout 4 sibling only as a resemblance the origin check reports, not opened; the list of a merged header with sources from the private Fallout 4 sibling; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesfile.cpp:1897
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESFile::DeleteFileList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList, IsEmpty, RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::~BSSimpleList, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// DestroyCallback, a_destroy, a_context, a_entry, following, entry, item, next: GUESS(low)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its size and its destructor are used
// kFileListContext, kFileContext, a_files, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

// A list whose head holds the first item. In this function IsEmpty is a call, unlike in the merged lists.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList* a_entry, void* a_context);

    // Frees the nodes that are left.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // guess: noexcept, since the body at that address only reads and calls nothing.
    bool IsEmpty() const noexcept;  // callee at 0x1d0e70

    // Hands every node after the first to a_destroy, or deletes it without one, and clears the first item.
    void RemoveAll(DestroyCallback a_destroy, void* a_context)
    {
        while (next) {
            BSSimpleList* const following = next->next;
            next->next = nullptr;
            if (a_destroy) {
                a_destroy(next, a_context);
            } else {
                delete next;
            }
            next = following;
        }
        item = T();
    }

    // Drops the first item: the second node moves into the list object and is removed instead.
    void RemoveHead(DestroyCallback a_destroy, void* a_context)
    {
        if (next) {
            BSSimpleList* const entry = next;
            next = entry->next;
            item = entry->item;
            entry->next = nullptr;
            if (a_destroy) {
                a_destroy(entry, a_context);
            } else {
                delete entry;
            }
        } else {
            item = T();
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// The allocation contexts of the list and of the files.
constexpr std::uint32_t kFileListContext = 89;
constexpr std::uint32_t kFileContext = 100;

class TESFile
{
public:
    ~TESFile();  // callee at 0x1c9d00

    static void DeleteFileList(BSSimpleList<TESFile*>* a_files);  // compared: 0x1ce6f0

    std::uint8_t unk000[0x4C8];  // 000
};
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");
