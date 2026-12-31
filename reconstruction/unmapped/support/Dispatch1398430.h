// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Dispatch1398430, Item1398430, Part1398430, Entries1398430, View1398430, Storage1398430, Receiver1398430, Channel1398430, Builder1398430: GUESS(low) STANDIN
// data, size, local, first, last, limit, key, owner, receiver, lock, entries, channel, guard, current, view, item, target, value, unk00, unk20: GUESS(low)
// Destroy, Clear, Send, Report, Missing, Build, g_text1398430, g_code1398430, kResult, kNoIndex: GUESS(low)
// Buffer1390cc0, g_freeFn_1390cc0, g_allocReady_1390cc0, Guard1398b60, Lock1398b60: declared and labelled in the included headers.
#pragma once

#include "Buffer1390cc0.h"
#include "FreeFunction_1398b60.h"
#include <memory>
#include <type_traits>

struct Part1398430
{
    Buffer1390cc0 value;  // 00
    char unk20[0x10];     // 20
};

struct Item1398430
{
    std::uint64_t key;
    Part1398430 first;
    Part1398430 second;
};

struct View1398430
{
    const Item1398430* data;
    std::size_t size;
};

struct Storage1398430
{
    // Destroy a constructed object if storage was supplied.
    static void Destroy(Item1398430* item)
    {
        if (item) {
            item->~Item1398430();
        }
    }

    // Dispose of remaining heap entries and release the allocation.
    ~Storage1398430()
    {
        if (first) {
            const auto limit = last;
            for (auto* item = first; item != limit; ++item) {
                Destroy(item);
            }
            if (g_allocReady_1390cc0 && g_freeFn_1390cc0) {
                g_freeFn_1390cc0(first);
            }
        }
    }

    Item1398430* first;
    Item1398430* last;
    Item1398430* limit;
};

struct Entries1398430 : Storage1398430
{
    // Clear the active entries before the storage is released.
    ~Entries1398430() { Clear(); }
    // The merged FreeFunction_139b8d0 walks the active entries and resets the list.
    // noexcept: Clear only calls Buffer1390cc0 destructors, whose exception data confirms termination on throw.
    void Clear() noexcept;  // callee at 0x139b8d0

    std::size_t size;
    std::aligned_storage_t<sizeof(Item1398430), alignof(Item1398430)> local[8];
};

struct Receiver1398430
{
    void Send(View1398430);  // callee at 0x1421990
};

struct Channel1398430
{
    unsigned char unk00[0x78];
    Receiver1398430* receiver;  // 78
    Lock1398b60 lock;           // 80
};

extern const char g_text1398430[];
extern const std::uint64_t g_code1398430;
class Dispatch1398430;

struct Builder1398430
{
    Entries1398430 Build();  // callee at 0x1391bc0
    Dispatch1398430* owner;
};

class Dispatch1398430
{
public:
    void Send();
    void Report(std::uint64_t, unsigned short, std::uint64_t, const char*);  // callee at 0x13972d0
    void Missing();  // callee at 0x1395680

    unsigned char unk00[0x20];
    std::shared_ptr<Channel1398430> channel;
};
