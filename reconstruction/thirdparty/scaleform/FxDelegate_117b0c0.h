// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142290000_0_o2.cpp:7
// Adapted bodies: the release of one entry of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the string and table types follow the accepted StringHandle_d07300.h of this folder.
// FxDelegate, CallbackHash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, GMemoryHeap::Free, GRefCountImpl, GRefCountImpl::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// StringData, StringData::Release, StringKey, HandlerReference, CallbackNode, CallbackEntry, CallbackTable, GetData, IsEmpty, ReleaseParts, Clear, Add, SetCapacity: GUESS(low) STANDIN
// kFlagMask, kEmpty, size, refCount, text, next, hash, key, bits, object, node, entryCount, sizeMask, table, entries, a_memAddr, a_node, a_hash, a_capacity: GUESS(low) STANDIN
// handler, callback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsscaleform/GMemoryHeap_3275ae0.h"
#include "thirdparty/scaleform/GRefCountImpl.h"

// The shared text of a string, with the number of its owners.
struct StringData
{
    // Drops one owner. Strings are shared between threads; the last owner frees the data.
    void Release()
    {
        // the count is lowered atomically because other threads may hold the string
        if (_InterlockedDecrement(&refCount) == 0)
        {
            g_globalHeap3275ae0->Free(this);  // data at 0x3275ae0
        }
    }

    std::uint64_t size;      // 00
    // volatile: the count is changed by locked instructions, whose intrinsic takes a volatile long
    volatile long refCount;  // 08
    char          text[4];   // 0C, the text goes on after the object
};

class FxDelegate
{
public:
    // The callbacks of the delegate by name: a closed hash table in one block of the heap.
    class CallbackHash
    {
    public:
        CallbackHash() : table(nullptr) {}
        ~CallbackHash();  // compared: 0x117b0c0

        // Moves the entries into a new block with room for at least a_capacity of them; none are kept for zero.
        void SetCapacity(void* a_memAddr, std::size_t a_capacity);  // compared: 0x117b660

    private:
        // A string pointer whose two low bits are flags.
        struct StringKey
        {
            // Lets go of the text.
            ~StringKey() { GetData()->Release(); }

            static constexpr std::uintptr_t kFlagMask = 3;

            StringData* GetData() const { return reinterpret_cast<StringData*>(bits & ~kFlagMask); }

            std::uintptr_t bits;  // 00
        };

        // One count of the object that receives a callback.
        struct HandlerReference
        {
            // Lets go of the object.
            ~HandlerReference()
            {
                if (object)
                {
                    object->Release();  // callee at 0xcf3250
                }
            }

            GRefCountImpl* object;  // 00
        };

        // A callback under its name.
        struct CallbackNode
        {
            StringKey        key;       // 00
            HandlerReference handler;   // 08
            void*            callback;  // 10
        };

        struct CallbackEntry
        {
            static constexpr std::ptrdiff_t kEmpty = -2;

            bool IsEmpty() const { return next == kEmpty; }

            // Lets go of the object and of the text of the name.
            // noexcept: the exception data of 0x117b0c0 ends the program when either release throws.
            void ReleaseParts() noexcept
            {
                if (node.handler.object)
                {
                    node.handler.object->Release();  // callee at 0xcf3250
                }
                node.key.GetData()->Release();
            }

            // Destroys what the entry holds and marks it as free.
            void Clear()
            {
                node.~CallbackNode();
                next = kEmpty;
            }

            std::ptrdiff_t next;  // 00, the next entry of the chain
            std::size_t    hash;  // 08
            CallbackNode   node;  // 10
        };
        static_assert(sizeof(CallbackEntry) == 0x28, "CallbackEntry size");

        struct CallbackTable
        {
            std::size_t   entryCount;  // 00
            std::size_t   sizeMask;    // 08
            CallbackEntry entries[1];  // 10, the block holds sizeMask + 1 of them
        };

        // Destroys the entries in use and frees the table.
        void Clear()
        {
            if (table)
            {
                const std::size_t sizeMask = table->sizeMask;
                for (std::size_t i = 0; i <= sizeMask; ++i)
                {
                    CallbackEntry* const entry = &table->entries[i];
                    if (!entry->IsEmpty())
                    {
                        entry->Clear();
                    }
                }
                g_globalHeap3275ae0->Free(table);
                table = nullptr;
            }
        }

        // Adds a copy of a callback. The merged unmapped/support/FreeFunction_117acc0.h has this function with types of its own.
        void Add(void* a_memAddr, const CallbackNode& a_node, std::size_t a_hash);  // callee at 0x117acc0

        CallbackTable* table;  // 00
    };
};
