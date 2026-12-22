// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESReactionForm, TESReactionForm::sub_14019E910: CRASHLOGGER_PDB(59818@2026.10.24)
// TESReactionStorage1f05e0, TESReactionHeap1f05e0, g_reactionHeap1f05e0, g_reactionHeapState1f05e0, g_reactionTag1f05e0, TESReactionScope1f05e0, TESReactionBuffer1f05e0, TESReactionEntry1f05e0, TESReactionNode1f05e0, TESReactionLookup1f05e0, TESReactionHasFlag1f05e0, initialize, requestMemory, saved, unknown00, flags, readCount, readId, readData, form, modifier, reaction, entry, next, head, clearReactions1f05e0, operator new, ~TESReactionScope1f05e0: GUESS(low)
#pragma once

#include <cstddef>

struct TESReactionHeap1f05e0
{
    void initialize(unsigned* state);
    void* requestMemory(std::size_t size, unsigned alignment, bool aligned);
};

extern TESReactionHeap1f05e0 g_reactionHeap1f05e0;
extern unsigned g_reactionHeapState1f05e0;
extern __declspec(thread) unsigned g_reactionTag1f05e0;

struct TESReactionScope1f05e0
{
    unsigned saved;

    TESReactionScope1f05e0() : saved(g_reactionTag1f05e0)
    {
        g_reactionTag1f05e0 = 0x65;
    }

    ~TESReactionScope1f05e0()
    {
        g_reactionTag1f05e0 = saved;
    }
};

struct TESReactionBuffer1f05e0
{
    char unknown00[0x40];
    unsigned flags;

    unsigned readCount();
    bool readId(unsigned& id);
    void readData(void* output, unsigned size, unsigned width);
};

void* TESReactionLookup1f05e0(unsigned id);

struct TESReactionStorage1f05e0
{
    static void* operator new(std::size_t size)
    {
        if (g_reactionHeapState1f05e0 != 2)
            g_reactionHeap1f05e0.initialize(&g_reactionHeapState1f05e0);
        return g_reactionHeap1f05e0.requestMemory(size, 0, false);
    }
};

struct TESReactionEntry1f05e0 : TESReactionStorage1f05e0
{
    void* form;
    int modifier;
    unsigned reaction;
};

struct TESReactionNode1f05e0 : TESReactionStorage1f05e0
{
    TESReactionEntry1f05e0* entry;
    TESReactionNode1f05e0* next;

    explicit TESReactionNode1f05e0(TESReactionEntry1f05e0* value) : entry(value), next(nullptr) {}
};

class TESReactionForm
{
public:
    void sub_14019E910(TESReactionBuffer1f05e0& buffer);
    void clearReactions1f05e0();

    char unknown00[8];
    TESReactionNode1f05e0 head;
};
