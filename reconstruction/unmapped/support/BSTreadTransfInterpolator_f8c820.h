// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSTreadTransfInterpolator::LoadBinary_140CF6CD0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTreadTransfInterpolator, TreadF8C820Heap, initialize, requestMemory, g_TreadF8C820Heap, g_TreadF8C820HeapState, TreadF8C820Stream, Reader, position, read, reader, readLink, readReference, TreadF8C820Reference, Methods, destroy, release, methods, references, TreadF8C820Transform, data, load, TreadF8C820Entry, first, second, link, ~TreadF8C820Entry, operator new[], loadBase, entries, count, reference, unknown00, unknown24, unknown44: GUESS(low)
#pragma once

#include <cstddef>

struct TreadF8C820Heap
{
    void initialize(unsigned* state);
    void* requestMemory(std::size_t bytes, unsigned alignment, bool aligned);
};

extern TreadF8C820Heap g_TreadF8C820Heap;
extern unsigned g_TreadF8C820HeapState;

struct TreadF8C820Stream
{
    struct Reader
    {
        unsigned char unknown00[8];
        unsigned position;
        unsigned (*read)(Reader*, void*, unsigned, const unsigned*, unsigned);
    };

    unsigned char unknown00[0x298];
    Reader* reader;

    void readLink(unsigned* link);
    struct TreadF8C820Reference* readReference();
};

struct TreadF8C820Reference
{
    struct Methods
    {
        void (*destroy)(TreadF8C820Reference*);
        void (*release)(TreadF8C820Reference*);
    };

    Methods* methods;
    long references;
};

struct TreadF8C820Transform
{
    unsigned char data[0x20];
    void load(TreadF8C820Stream& stream);
};

struct TreadF8C820Entry
{
    TreadF8C820Transform first;
    TreadF8C820Transform second;
    unsigned link;
    unsigned unknown44;

    TreadF8C820Entry();
    ~TreadF8C820Entry();

// Initialize the heap on demand before requesting array storage.
    static void* operator new[](std::size_t bytes)
    {
        if (g_TreadF8C820HeapState != 2) {
            g_TreadF8C820Heap.initialize(&g_TreadF8C820HeapState);
        }
        return g_TreadF8C820Heap.requestMemory(bytes, 0, false);
    }
};

class BSTreadTransfInterpolator
{
public:
    void LoadBinary_140CF6CD0(TreadF8C820Stream& stream);
    void loadBase(TreadF8C820Stream& stream);

    unsigned char unknown00[0x18];
    TreadF8C820Entry* entries;
    unsigned count;
    unsigned char unknown24[0xc];
    TreadF8C820Reference* reference;
};
