// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SynchronizedClipGenVisitor::vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// SynchronizedClipGenVisitor, SynchronizedClipGenVisitorString, text, Assign, ~SynchronizedClipGenVisitorString, SynchronizedClipGenVisitorEmpty, SynchronizedClipGenVisitorType, SynchronizedClipGenVisitorName, ~SynchronizedClipGenVisitorName, value, SynchronizedClipGenVisitorNode, nodePrefix, taggedName, Name, Visit, Type, SynchronizedClipGenVisitorEntry, prefix, node, suffix, SynchronizedClipGenVisitorList, entries, count, SynchronizedClipGenVisitorGraph, list, Resolve, SynchronizedClipGenVisitorContext, graph, SynchronizedClipGenVisitorWork, data, SynchronizedClipGenVisitorBlock, items, next, SynchronizedClipGenVisitorPool, allocator, Free, ~SynchronizedClipGenVisitorPool, SynchronizedClipGenVisitorQueue, first, tail, last, spare, write, read, remaining, DropBlock, ~SynchronizedClipGenVisitorQueue, SynchronizedClipGenVisitorBuffer, storage, size, capacity, ~SynchronizedClipGenVisitorBuffer, SynchronizedClipGenVisitorIterator, ~SynchronizedClipGenVisitorIterator, queue, buffer, Next, table, context, flags, match, wanted: GUESS(low)
#pragma once

#include <cstdint>

struct SynchronizedClipGenVisitorString
{
    const char* text;
    SynchronizedClipGenVisitorString(const char*);
    void Assign(const SynchronizedClipGenVisitorString&);
    ~SynchronizedClipGenVisitorString();
};

const SynchronizedClipGenVisitorString& SynchronizedClipGenVisitorEmpty();
const void* SynchronizedClipGenVisitorType();

struct SynchronizedClipGenVisitorName
{
    SynchronizedClipGenVisitorString value;

    explicit SynchronizedClipGenVisitorName(const char* name) : value(name)
    {
        if (!name) {
            value.Assign(SynchronizedClipGenVisitorEmpty());
        }
    }
};

struct SynchronizedClipGenVisitorNode
{
    std::uint8_t nodePrefix[0x30];
    std::uintptr_t taggedName;

// The low bit carries a tag separate from the name pointer.
    const char* Name() const
    {
        return reinterpret_cast<const char*>(taggedName & ~std::uintptr_t(1));
    }

    virtual void Visit();
    virtual const void* Type() const;
};

struct SynchronizedClipGenVisitorEntry
{
    std::uint8_t prefix[0x50];
    SynchronizedClipGenVisitorNode* node;
    std::uint8_t suffix[0x38];
};

struct SynchronizedClipGenVisitorList
{
    SynchronizedClipGenVisitorEntry* entries;
    unsigned count;
};

struct SynchronizedClipGenVisitorGraph
{
    std::uint8_t prefix[0x98];
    SynchronizedClipGenVisitorList* list;
    void* Resolve(SynchronizedClipGenVisitorNode*);
};

struct SynchronizedClipGenVisitorContext
{
    std::uint8_t prefix[0x58];
    SynchronizedClipGenVisitorGraph* graph;
};

struct SynchronizedClipGenVisitorWork
{
    std::uintptr_t data[3];
};

struct SynchronizedClipGenVisitorBlock
{
    SynchronizedClipGenVisitorWork items[32];
    SynchronizedClipGenVisitorBlock* next;
};

struct SynchronizedClipGenVisitorPool
{
    void* allocator;
    void Free(SynchronizedClipGenVisitorBlock*);
    ~SynchronizedClipGenVisitorPool();
};

struct SynchronizedClipGenVisitorQueue : SynchronizedClipGenVisitorPool
{
    SynchronizedClipGenVisitorBlock* first;
    SynchronizedClipGenVisitorBlock** tail;
    SynchronizedClipGenVisitorBlock* last;
    SynchronizedClipGenVisitorBlock* spare;
    SynchronizedClipGenVisitorWork* write;
    SynchronizedClipGenVisitorWork* read;
    unsigned remaining;

// The last block has no successor. Reset the insertion point when removing it.
    void DropBlock()
    {
        auto* next = first->next;
        if (first == last) {
            write = nullptr;
            read = nullptr;
            tail = &first;
            last = nullptr;
        } else {
            read = next->items;
        }
        Free(first);
        first = next;
    }

    ~SynchronizedClipGenVisitorQueue()
    {
        while (remaining) {
            ++read;
            if (read >= first->items + 32) {
                DropBlock();
            }
            --remaining;
        }
        while (first) {
            DropBlock();
        }
        tail = &first;
        last = nullptr;
        write = nullptr;
        read = nullptr;
        while (spare) {
            auto* next = spare->next;
            Free(spare);
            spare = next;
        }
    }
};

struct SynchronizedClipGenVisitorBuffer
{
    void* storage;
    std::uintptr_t size;
    std::uintptr_t capacity;
    ~SynchronizedClipGenVisitorBuffer();
};

struct SynchronizedClipGenVisitorIterator
{
    SynchronizedClipGenVisitorQueue queue;
    SynchronizedClipGenVisitorBuffer buffer;
    SynchronizedClipGenVisitorIterator(unsigned, void*);
    SynchronizedClipGenVisitorNode* Next();
};

class SynchronizedClipGenVisitor
{
public:
    void* table;
    SynchronizedClipGenVisitorContext* context;
    unsigned flags;
    void* match;
    const char* wanted;

    int vfunc_1(void* root);
};
