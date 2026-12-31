// Source exposure: mixed (the pinned image listing; through the included bscore/BSFixedString_eb1040.h, bscore/BSStringT_10d660.h, bscore/BSUserContent_584ba0.h, bscore/ContentArray5b5ff0.h, bscore/MemoryManager.h, unmapped/support/ContentManagera67f20.h, unmapped/support/FreeFunction_10c1d0.h, unmapped/support/FreeFunction_10c240.h, unmapped/support/FreeFunction_5865d0.h, unmapped/support/FreeFunction_a6e0b0.h and unmapped/support/Value.h, JsonCpp, sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and community headers)
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HasContent, IsOldId, ClampLengtha6f1c0, AllocateBlocka6f1c0, FreeBlocka6f1c0, release, g_version19b3de0, g_title19b3de8, g_files19b3dc8, g_filesSize19b3dd0, g_achievementSafe19b3e00, g_timestamp19b3df0, a_id, a_value, a_text, a_other, a_length, a_block, a_room, a_size, length, limit, room, count, old: GUESS(low)
// ContentStorea6cb10, Functiona6f1c0, Functiona6ff20, records, FileSortRecord, ContentIda6f1c0, FileLista6f1c0, id, number, name, files, size, time, isAchievementSafe, BSPlatform, TextPair: from unmapped/support/ContentManagera67f20.h, unmapped/support/FileSortRecord_a6f1c0.h and bscore/BSUserContent_584ba0.h, labelled there
// Texta6f1c0: GUESS(low) STANDIN; the merged BSStringT with a constructor and a destructor
// Functiona6e0b0, Patha6e0b0, Format1c9390, Append3bacf0, c_str, GetSystem15999d0, rootFolder, g_format17f6b9c, g_dataFolder19b3dc0, path, result, status, a_file, _access, _stat64i32, st_mtime, Json, Value, isNull, empty, asCString, asUInt64, asBool, ContentArray5b5ff0, CopyTo, BSFixedString, entry: from unmapped/support/FreeFunction_a6e0b0.h, unmapped/support/Value.h, bscore/ContentArray5b5ff0.h and bscore/BSFixedString_eb1040.h, labelled there
// BSStringT, DynamicMemoryManagementPol, Set, QString, Init, pString, sLen, sMaxLen, apString, aiMaxLen, MemoryManager, Instance, Allocate, Deallocate, Function10c1d0, Function10c240, BufferRelease_5865d0: from bscore/BSStringT_10d660.h, bscore/MemoryManager.h, unmapped/support/FreeFunction_10c1d0.h, unmapped/support/FreeFunction_10c240.h and unmapped/support/FreeFunction_5865d0.h, labelled there
// Adapted bodies: BSStringT::Set, AllocateBlocka6f1c0, ClampLengtha6f1c0 and FreeBlocka6f1c0, after the merged bscore/BSStringT_10d710.h, with its two bounded copies as calls; Texta6f1c0::~Texta6f1c0, after Text610c00::~Text610c00 of the merged unmapped/support/Request610c00_610c00.h; Functiona6e0b0, after the merged unmapped/support/FreeFunction_a6e0b0.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "../../bscore/BSFixedString_eb1040.h"
#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/BSUserContent_584ba0.h"
#include "../../bscore/ContentArray5b5ff0.h"
#include "../../bscore/MemoryManager.h"
#include "ContentManagera67f20.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"
#include "FreeFunction_5865d0.h"
#include "FreeFunction_a6e0b0.h"
#include "Value.h"

// The names of the values that an entry has.
extern const char g_version19b3de0[];          // external: 0x19b3de0
extern const char g_title19b3de8[];            // external: 0x19b3de8
extern const char g_files19b3dc8[];            // external: 0x19b3dc8
extern const char g_filesSize19b3dd0[];        // external: 0x19b3dd0
extern const char g_achievementSafe19b3e00[];  // external: 0x19b3e00
extern const char g_timestamp19b3df0[];        // external: 0x19b3df0

// A length as the string stores it: at most 0xFFFF.
inline unsigned short ClampLengtha6f1c0(unsigned int a_length)
{
    return a_length <= 0xFFFF ? static_cast<unsigned short>(a_length) : 0xFFFF;
}

// Makes a block on the engine's heap and notes its size, at most 0xFFFF, or zero when there is no memory.
template <class T>
inline void AllocateBlocka6f1c0(T*& a_block, unsigned short& a_room, unsigned int a_size)
{
    a_block = static_cast<T*>(MemoryManager::Instance().Allocate(a_size, 0, false));
    a_room = ClampLengtha6f1c0(a_block ? a_size : 0);
}

// Gives a block back to the engine's heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeBlocka6f1c0(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one; aiMaxLen
// limits the number of characters when it is not zero.
// Returns whether count, the number of characters to copy, is not zero.
// BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around, so that the result is true.
// BUG: original does not handle an aiMaxLen of 0xFFFFFFFF: size wraps around to zero, and count to 0xFFFFFFFF.
template <class T, int N, template <class, int> class Pol>
inline bool BSStringT<T, N, Pol>::Set(const T* apString, unsigned int aiMaxLen)
{
    const unsigned int length = apString ? static_cast<unsigned int>(strlen(apString)) : 0;
    const unsigned int limit = aiMaxLen ? aiMaxLen : length;
    unsigned int size = limit + 1;
    T* const old = pString;
    if (size > sMaxLen) {
        AllocateBlocka6f1c0(pString, sMaxLen, size);
        const unsigned int room = sMaxLen;
        size = room < size ? room : size;
    }
    const unsigned int count = size <= length ? size - 1 : length;
    if (pString) {
        if (apString) {
            if (sMaxLen >= 1) {  // false when the noted size is zero, although there is a block
                // Function10c1d0 is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to Function10c240.
                if (pString > apString && pString <= apString + count) {
                    Function10c1d0(pString, sMaxLen, apString, count);
                } else if (pString != apString) {
                    Function10c240(pString, sMaxLen, apString, count);
                }
                pString[count] = 0;
                sLen = ClampLengtha6f1c0(count);
            } else {
                sLen = 0;
            }
        } else if (size) {  // zero only when aiMaxLen is 0xFFFFFFFF and the sum above wrapped around
            pString[0] = 0;
            sLen = 0;
        } else {
            Init();
        }
        if (old != pString && old) {
            // NOTE: original gives the old block back through a scope object, as the merged string of 0x5865d0 does.
            const BufferRelease_5865d0 release(old);
        }
    }
    return count != 0;
}

// The engine's string with a constructor and a destructor, which the merged BSStringT does not declare.
class Texta6f1c0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Starts with a copy of a text.
    explicit Texta6f1c0(const char* a_text) { Set(a_text); }

    // One text has one owner; it is assigned, never copied.
    Texta6f1c0(const Texta6f1c0&) = delete;

    // Gives the characters back.
    ~Texta6f1c0()
    {
        if (pString) {
            FreeBlocka6f1c0(pString);
        }
    }

    // Takes over a copy of the characters.
    Texta6f1c0& operator=(const Texta6f1c0& a_other)
    {
        Set(a_other);
        return *this;
    }
};

// Copies an id.
// inline: the included header only declares it; Functiona6f1c0 contains it, and its separate copy is at 0x584b00.
inline ContentIda6f1c0::ContentIda6f1c0(const ContentIda6f1c0& a_other) : BSPlatform::TextPair(a_other)
{
}

// guess: whether an id is in an older form.
// NOTE: original asks a copy of the id.
inline bool IsOldId(ContentIda6f1c0 a_id)
{
    return a_id.Function125b030();
}

// Whether a value is there and has something in it.
inline bool HasContent(const Json::Value& a_value)
{
    return !a_value.isNull() && !a_value.empty();
}

// Returns when a file of the data folder was last changed, or 0 when there is no such file.
// inline: Functiona6f1c0 contains it; the separate copy, at 0xa6e0b0, is compared in its own unit.
inline std::int64_t Functiona6e0b0(const char* a_file)
{
    std::int64_t result = 0;
    Patha6e0b0   path;
    path.Format1c9390(g_format17f6b9c, GetSystem15999d0()->rootFolder, g_dataFolder19b3dc0);
    path.Append3bacf0(a_file);
    if (_access(path.c_str(), 0) != -1) {
        struct _stat64i32 status;
        if (_stat64i32(path.c_str(), &status) == 0) {
            result = status.st_mtime;
        }
    }
    return result;
}
