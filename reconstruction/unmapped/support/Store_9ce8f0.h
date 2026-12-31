// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::Store, BSScript::IStore, BSStorage: EXE_RTTI STANDIN; declared again because the merged bsscript/Store_9ceac0.h has a stream pointer without a destructor
// SkyrimScript::Store::stream, SkyrimScript::Store::relPath, SkyrimScript::Store::hasOpenFile, SkyrimScript::Store::fileIsGood: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stream9ce8f0, StreamPtr9ce8f0, kOpenBits, kOneReference, kReferenceMask, ClearFlags, DecRef, Reset, Close, position, SlotNN, unkNN: GUESS(low) STANDIN
// GetEmptyName17eed0: GUESS(low)
// AutoMemContext, BSFixedString: from the included headers, labelled there
// The steps of Close follow the merged unit unmapped/support/FreeFunction_9ceca0.h, which compares the same steps out of line.
// WriteBuffer, buffer: CRASHLOGGER_PDB(59818@2026.10.24); storage layout from skyrim_shared/saveload/LoadStorageWrapper_ec1680.h
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

const BSFixedString& GetEmptyName17eed0();  // callee at 0x17eed0

// A resource stream; the upper bits of its flags count the references.
class Stream9ce8f0
{
public:
    static constexpr long          kOpenBits = 0xE;
    static constexpr std::uint32_t kOneReference = 0x1000;
    static constexpr std::uint32_t kReferenceMask = 0xFFFFF000;

    virtual ~Stream9ce8f0();  // 00
    virtual void Slot01();    // 01
    virtual void DoClose();   // 02

    // Marks the stream as closed, then closes it.
    void Close()
    {
        long seen;
        do {
            seen = flags;
            // other threads change the flags too
        } while (_InterlockedCompareExchange(&flags, seen & ~kOpenBits, seen) != seen);
        DoClose();
    }

    // Gives up one reference; the last one deletes the stream.
    void DecRef()
    {
        std::uint32_t found = flags;
        std::uint32_t seen;
        std::uint32_t next;
        do {
            seen = found;
            next = seen - kOneReference;
            // other threads change the count too
            found = _InterlockedCompareExchange(&flags, next, seen);
        } while (found != seen);
        if ((next & kReferenceMask) == 0) {
            delete this;
        }
    }

    std::uint64_t unk08;  // 08
    long          flags;  // 10
};
static_assert(offsetof(Stream9ce8f0, flags) == 0x10, "Stream9ce8f0::flags offset");

// One owner of a stream.
class StreamPtr9ce8f0
{
public:
    ~StreamPtr9ce8f0()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    // Drops the reference and holds nothing.
    void Reset()
    {
        Stream9ce8f0* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRef();
        }
    }

    Stream9ce8f0* ptr;  // 00
};

struct WriteBuffer;

class BSStorage
{
public:
    virtual ~BSStorage();   // 00; callee at 0xec1680
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05

    std::uint64_t unk08;   // 08
    WriteBuffer*  buffer;  // 10
    std::uint64_t unk18;   // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

namespace BSScript
{
    class IStore : public BSStorage
    {
    public:
        ~IStore() override {}                           // 00
        virtual bool Open(const char* a_fileName) = 0;  // 06
    };
}

namespace SkyrimScript
{
    // Reads the compiled file of a script.
    class Store : public BSScript::IStore
    {
    public:
        ~Store() override;                           // 00; compared: 0x9ce8f0
        bool Open(const char* a_fileName) override;  // 06

        // Closes the open file and forgets its name.
        void Close()
        {
            if (hasOpenFile) {
                AutoMemContext context(0x14);
                stream.ptr->Close();
                stream.Reset();
                static const BSFixedString s_emptyName(GetEmptyName17eed0());
                relPath = s_emptyName;
                hasOpenFile = false;
            }
        }

        std::uint64_t   position;     // 20
        StreamPtr9ce8f0 stream;       // 28
        BSFixedString   relPath;      // 30
        bool            hasOpenFile;  // 38
        bool            fileIsGood;   // 39
    };
    static_assert(offsetof(Store, stream) == 0x28, "Store::stream offset");
    static_assert(offsetof(Store, fileIsGood) == 0x39, "Store::fileIsGood offset");
    static_assert(sizeof(Store) == 0x40, "Store size");
}
