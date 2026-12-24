// Source exposure: mixed (the contributor-owned pack and the pinned image listing; through MemoryManager.h, FO4 PDB hints and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream: GUESS(low); the owner is inherited from the queue's class name, no RTTI evidence for this address
// BSStream::Functionf92970, BSStreamEntryf92970, BSStreamEntryf92970::unk00, BSStreamEntryf92970::unk04, BSStreamEntryf92970::Functionf6eb80, a_count, a_stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../bscore/MemoryManager.h"

class BSStream;

// An eight byte element whose constructor clears the second word, with an empty destructor, allocated in arrays through the memory manager.
struct BSStreamEntryf92970
{
    BSStreamEntryf92970() : unk04(0) {}
    ~BSStreamEntryf92970() {}

    // The array allocation goes through the memory manager, as the listing's allocator calls show.
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Initialises the entry from the stream that created it.
    void Functionf6eb80(BSStream* a_stream);

    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t unk04;
};
static_assert(sizeof(BSStreamEntryf92970) == 0x8, "entry stride");

// A partial view of BSStream: only what this unit reaches is declared.
class BSStream
{
public:
    // Allocates an array of entries and initialises each from this stream.
    BSStreamEntryf92970* Functionf92970(std::uint32_t a_count);  // compared: 0xf92970
};
