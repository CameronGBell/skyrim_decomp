// Source exposure: mixed (the pinned image listing; executable strings; community declarations; CrashLogger PDB names and layouts; 2013 map names; sibling symbol-file names, fo4-pdb; sibling decompilation code; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing and labelled sources, except the AutoMemContext scope guard, adapted from the sibling below by way of the merged unit reconstruction/bsscript/ObjectBindPolicy.cpp; names and layouts as labelled below; adapted bodies listed below from momusdigital/f3_decomp@f5bac1b5.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); allocation-context save and install
// AutoMemContext::~AutoMemContext, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(tesv-2013-map)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::previous: GUESS(low)
// g_memoryContext_tls_0x768: GUESS(low); the thread allocation context installed by the AutoMemContext guard
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0; Sibling source below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (named by a source header of these declarations; whether every draft of them used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>

// The thread's current allocation context.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the lifetime of the object, also while unwinding.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};
