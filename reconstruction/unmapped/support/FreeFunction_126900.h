// Source exposure: mixed (community declarations through FreeFunction_126df0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; it follows the merged 0x126df0, which reads the same kind of file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ParsedFile126900, key, name, buffer, size, parsed, next: GUESS(low) STANDIN; the class is not identified
// Function126900, a_key, a_name, a_head: GUESS(low)
// BSString, g_memoryManager, g_memoryManagerState: from the included headers, labelled there
#pragma once

#include "FreeFunction_126df0.h"

// A file that was read and parsed. The files of one kind form a list.
struct ParsedFile126900
{
    // Takes the memory from the game's own manager, as Result_126df0 does.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    ParsedFile126900(int a_key, const char* a_name, void* a_buffer, std::uint64_t a_size, void* a_parsed) :
        key(a_key),
        name(a_name),
        buffer(a_buffer),
        size(a_size),
        parsed(a_parsed),
        next(nullptr)
    {
    }

    int               key;     // 00
    BSString          name;    // 08
    void*             buffer;  // 18
    std::uint64_t     size;    // 20
    void*             parsed;  // 28
    ParsedFile126900* next;    // 30
};
static_assert(offsetof(ParsedFile126900, buffer) == 0x18, "ParsedFile126900::buffer offset");
static_assert(sizeof(ParsedFile126900) == 0x38, "ParsedFile126900 size");

// Reads and parses the file that a_name stands for and puts it at the end of the list; null when that fails.
ParsedFile126900* Function126900(int a_key, const char* a_name, ParsedFile126900** a_head);  // compared: 0x126900
