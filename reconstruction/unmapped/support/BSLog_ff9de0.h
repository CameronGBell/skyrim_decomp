// Source exposure: mixed (sibling names; this project's unit for 0x5628c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// WriteEntry, a_timeStamp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged AliasDumpFunctor_a213a0.h
// BSLog_ff9de0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a view of BSLog, as in the same header
// LogArray_ff9de0, LogWriter_ff9de0: GUESS(low) STANDIN
// RemoveAt, a_index, unk00, unk5C, logs, GetLogWriter_ffaba0, a_text, FreeBuffer, a_buffer, name, folder, unk10, unk28, used, unk40, g_logClosed1a71608, writer, guard: GUESS(low)
// Array_5628c0, size, value, data, MoveItems, BSSpinLock, lock, MemoryManager, Instance, Deallocate, BSFixedString, buffer, written, BSSystemFile, file, LockGuard_5628c0, index, Find, notFound: from the included headers, labelled there
#pragma once

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/conditions/OutputInfoStream_383c90.h"
#include "FreeFunction_5628c0.h"

#include <cstddef>
#include <cstdint>

class BSLog_ff9de0;

// The logs that are open, in the order in which they were opened. It uses the array of the merged FreeFunction_5628c0.h, whose Find has the form that this
// function needs.
struct LogArray_ff9de0 : Array_5628c0
{
    // Takes one element out and moves the later ones up. The steps are those of BSTArray::Remove and Clear in the merged bscore/BSTArray_ce0a20.h.
    void RemoveAt(std::uint32_t a_index)
    {
        if (size.value == 1) {
            if (data) {
                size.value = 0;
            }
        } else {
            size.MoveItems(data, a_index, a_index + 1, size.value - a_index - 1, sizeof(void*));
            --size.value;
        }
    }
};

// guess: the thread that writes the logs. A partial view.
struct LogWriter_ff9de0
{
    std::uint8_t    unk00[0x54];  // 00
    BSSpinLock      lock;         // 54
    std::uint32_t   unk5C;        // 5C
    LogArray_ff9de0 logs;         // 60
};
static_assert(offsetof(LogWriter_ff9de0, logs) == 0x60, "logs offset");

LogWriter_ff9de0* GetLogWriter_ffaba0();  // callee at 0xffaba0

// A log file. The merged BSLog has no members; this view has those that the destructor needs.
class BSLog_ff9de0
{
public:
    ~BSLog_ff9de0();  // compared: 0xff9de0

    void WriteEntry(const char* a_text, bool a_timeStamp);  // callee at 0xffa1a0

    // noexcept: the exception data of 0xff9de0 has a terminate state of its own that covers this release.
    static void FreeBuffer(void* a_buffer) noexcept { MemoryManager::Instance().Deallocate(a_buffer, false); }

    BSFixedString name;      // 00
    BSFixedString folder;    // 08
    std::uint64_t unk10[2];  // 10
    void*         buffer;    // 20
    std::uint64_t unk28;     // 28
    std::uint64_t used;      // 30; guess
    std::uint64_t written;   // 38; guess
    std::uint64_t unk40;     // 40
    BSSystemFile  file;      // 48
};
static_assert(sizeof(BSLog_ff9de0) == 0x58, "BSLog_ff9de0 size");

extern const char g_logClosed1a71608[];  // data at 0x1a71608; the last line of a log
