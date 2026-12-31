// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bscore/BSSimpleList.h and bscore/MemoryManager.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function635bb0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body, adapted from the file named in the .cpp; the number in the name is the address
// FileEntry_635bb0, FileList_635bb0, path, total, compare, a, b, left, right, list, name, first, second, entry, firstNode, inserted, node, previous: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// unk00, files, Node: GUESS(low); names chosen here
// BSSimpleList, AddHead, m_item, m_pkNext: from bscore/BSSimpleList.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSSimpleList.h"
#include "bscore/MemoryManager.h"

// An entry with a name and two numbers.
struct FileEntry_635bb0
{
    // Gives the sum of the two numbers.
    std::uint32_t total() const
    {
        return first + second;
    }
    // Gives -1 when the first entry has the larger sum, 1 when it has the smaller one and 0 when both are equal.
    static int compare(const FileEntry_635bb0& a, const FileEntry_635bb0& b)
    {
        const std::uint32_t left = a.total();
        const std::uint32_t right = b.total();
        if (left > right) {
            return -1;
        }
        return left < right;
    }

    char          path[260];  // 00
    std::uint32_t first;      // 104
    std::uint32_t second;     // 108
};
static_assert(sizeof(FileEntry_635bb0) == 0x10C, "FileEntry_635bb0 size");

// The object that holds the list of entries.
struct FileList_635bb0
{
    std::uint8_t                    unk00[0x20];  // 00
    BSSimpleList<FileEntry_635bb0*> files;        // 20
};
static_assert(offsetof(FileList_635bb0, files) == 0x20, "FileList_635bb0::files offset");

// Adds an entry made of the name and the two numbers to the list. The nodes are gone through from the front: an empty node takes the
// entry, and a node whose sum of numbers is not above the entry's gets it put before itself, whichever comes first. The end of the list
// takes it when no node does.
void Function635bb0(FileList_635bb0* list, const char* name, std::uint32_t first, std::uint32_t second);
