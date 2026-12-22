// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BaseFormComponent, TESModelTextureSwap::CopyComponent_14019B4E0: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseFormComponent::~BaseFormComponent, TESModelTextureSwap, g_Swap1ED240Context_tls_0x768, Swap1ED240Scope, ~Swap1ED240Scope, previous, Swap1ED240Heap, initialize, requestMemory, g_Swap1ED240Heap, g_Swap1ED240HeapState, Swap1ED240Name, text, operator=, Swap1ED240Entry, ~Swap1ED240Entry, texture, index, name, operator new[], copyModel, clearSwaps, unknown08, swaps, count: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned g_Swap1ED240Context_tls_0x768;

struct Swap1ED240Scope
{
    unsigned previous;

// Save the thread context and select the model copy context.
    Swap1ED240Scope() : previous(g_Swap1ED240Context_tls_0x768)
    {
        g_Swap1ED240Context_tls_0x768 = 101;
    }

// Restore the caller's context on every exit.
    ~Swap1ED240Scope()
    {
        g_Swap1ED240Context_tls_0x768 = previous;
    }
};

struct Swap1ED240Heap
{
    void initialize(unsigned* state);
    void* requestMemory(std::size_t bytes, unsigned alignment, bool aligned);
};

extern Swap1ED240Heap g_Swap1ED240Heap;
extern unsigned g_Swap1ED240HeapState;

struct Swap1ED240Name
{
    const char* text;
    Swap1ED240Name& operator=(const Swap1ED240Name& source);
};

struct Swap1ED240Entry
{
    void* texture;
    unsigned index;
    Swap1ED240Name name;

    Swap1ED240Entry();
    ~Swap1ED240Entry();

// Initialize the heap on demand before requesting array storage.
    static void* operator new[](std::size_t bytes)
    {
        if (g_Swap1ED240HeapState != 2) {
            g_Swap1ED240Heap.initialize(&g_Swap1ED240HeapState);
        }
        return g_Swap1ED240Heap.requestMemory(bytes, 0, false);
    }
};

// The runtime cast identifies its source by this polymorphic class name.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    void CopyComponent_14019B4E0(BaseFormComponent* source);
    void copyModel(BaseFormComponent* source);
    void clearSwaps();

    unsigned char unknown08[0x20];
    Swap1ED240Entry* swaps;
    unsigned count;
};
