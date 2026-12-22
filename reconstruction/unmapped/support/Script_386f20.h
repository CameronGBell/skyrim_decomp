// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Script, Script::Execute: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptFrame, ScriptFrame::ScriptFrame, ScriptFrame::operator new, ScriptRun, ScriptDepth, ScriptHeap, ScriptHeapState, ScriptInitHeap, ScriptAllocate, cached, active, links, index, counters, values, enabled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

extern "C" {
    extern long ScriptDepth;
    extern unsigned char ScriptHeap[];
    extern unsigned ScriptHeapState;
    void ScriptInitHeap(void*, unsigned*);
    void* ScriptAllocate(void*, std::size_t, unsigned, bool);
}

struct ScriptFrame
{
    void* links[5];
    unsigned index;
    unsigned counters[2];
    unsigned values[10];
    bool enabled;

    ScriptFrame()
    {
        counters[0] = counters[1] = 0;
        index = 0;
        std::memset(values, 0, sizeof(values));
        links[0] = nullptr;
        links[1] = nullptr;
        links[2] = nullptr;
        links[3] = nullptr;
        links[4] = nullptr;
        enabled = false;
    }

    static void* operator new(std::size_t size)
    {
        if (ScriptHeapState != 2)
            ScriptInitHeap(ScriptHeap, &ScriptHeapState);
        return ScriptAllocate(ScriptHeap, size, 0, false);
    }
};
static_assert(sizeof(ScriptFrame) == 0x60, "Execution frame size");

extern "C" bool ScriptRun(ScriptFrame*, void*, void*, void*, void*, bool, bool, bool, float);

class Script
{
public:
    bool Execute(void*, void*, void*, void*, bool, bool, bool, float);

private:
    ScriptFrame* cached;
    ScriptFrame* active;
};
