// Source exposure: mixed (pinned image, CrashLogger names via BSFixedString_eb1120.h, Fallout 3 sibling code and FO4 PDB names via AutoMemContext.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00860000_o2.cpp:6388 resembles Guard::~Guard (CC0-1.0, not opened, nothing adapted from it).
// ArchiveStream_ec6a10: GUESS(low) STANDIN; source flag and name agree with bssystem/ArchiveStream_ec6bc0.h
// BSFixedString_eb1120: from bscore/BSFixedString_eb1120.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// ReadName, Guard, Release, Source, Handle, Reader, Read, ReadAt, word, lock, source, stream, enabled, position, name, length, count, text, result, context, guard, buffer, size, handle, kArchiveContext: GUESS(low) STANDIN; guarded positional reads
#pragma once
#include <intrin.h>
#include <cstddef>
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString_eb1120.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

struct ArchiveStream_ec6a10
{
    struct Guard
    {
        long* word;

        // Yield until we hold the source lock.
        inline explicit Guard(long* lock) : word(lock)
        {
            // Claim the shared reader with an atomic transition.
            while (_InterlockedCompareExchange(word, 1, 0)) {
                Sleep(0);
            }
            // Complete acquisition before accessing the reader.
            _mm_mfence();
        }

        // Release any lock still owned at scope exit.
        inline ~Guard()
        {
            Release();
        }

        // Publish the unlocked state and give up ownership.
        inline void Release()
        {
            if (word) {
                *word = 0;
                // Make the release visible to other clients.
                _mm_mfence();
                word = nullptr;
            }
        }
    };
    struct Reader
    {
        unsigned char unk00[0x38];
        unsigned unk38;
        unsigned ReadAt(void* buffer, std::size_t position, std::size_t size, std::size_t& count); // callee at 0xecc610
    };
    struct Source
    {
        unsigned unk00;
        long lock;
        unsigned char unk08[0x20];
        Reader stream;
        bool enabled;

        // Serialize each positional read against other clients of this source.
        inline unsigned Read(void* buffer, std::size_t position, std::size_t size, std::size_t& count)
        {
            Guard guard(&lock);
            return stream.ReadAt(buffer, position, size, count);
        }
    };
    struct Handle
    {
        Source* source;
    };
    unsigned char unk00[0x24];
    unsigned position;
    BSFixedString_eb1120 name;
    unsigned ReadName(const Handle& handle);
};
static_assert(offsetof(ArchiveStream_ec6a10::Source, enabled) == 0x64, "name flag");
static_assert(offsetof(ArchiveStream_ec6a10, name) == 0x28, "name");
