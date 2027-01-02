// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the merged 0x637c30, 0x637b30 and 0x637e70, checked against the pinned image; LoadStringA is similar to the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_6_f4.cpp:75
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x637d20 BGSLoadGameBuffer::ReadBSFixedString
// Adapted bodies: BGSLoadGameBuffer::LoadStringA, BGSLoadGameBuffer::LoadDataEndian, ReadBSFixedString; the first two are compared in their own units and expanded in this function
#include "BGSLoadGameBuffer_637d20.h"

#include <cstring>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// Copies the next a_size bytes of the save game to a_data and moves on. The size of one element, which a change of the
// byte order would need, is ignored: the save has the byte order of the machine.
inline void BGSLoadGameBuffer::LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t /*a_swapSize*/)
{
    const char* const source = static_cast<const char*>(buffer) + bufferPosition;
    std::memcpy(a_data, source, a_size);
    bufferPosition += a_size;
}

// Reads a text, stored as a two-byte length and its characters, into apBuffer, or into new memory when that is null.
// Returns where the text is; an empty text allocates nothing, so the result is null when apBuffer was null.
inline char* BGSLoadGameBuffer::LoadStringA(char* apBuffer)
{
    std::uint16_t length;
    LoadDataEndian(&length, sizeof(length), sizeof(length));
    if (length != 0) {
        AutoMemContext context(kLoadStringMemoryContext);
        if (!apBuffer) {
            apBuffer = static_cast<char*>(MemoryManager::Instance().Allocate(length + 1, /*a_alignment*/ 0, /*a_alignmentRequired*/ false));
        }
        LoadDataEndian(apBuffer, length, sizeof(char));
        apBuffer[length] = 0;
    } else if (apBuffer) {
        *apBuffer = 0;
    }
    return apBuffer;
}

// Reads a text from the save game into a case-insensitive pooled string.
// BUG: the game does not check the stored length, and this keeps its behavior: a text of kMaxTextSize characters or more
// overruns the buffer.
void BGSLoadGameBuffer::ReadBSFixedString(BSFixedStringCI& a_string)
{
    char text[kMaxTextSize];
    a_string = LoadStringA(text);
}
