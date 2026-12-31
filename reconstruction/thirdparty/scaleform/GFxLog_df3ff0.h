// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class and method names come from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// GFxLog, GFxLog::~GFxLog, GFxState, GFxLogBase, GRefCountBase, LogMessageVarg, LogScriptError: CRASHLOGGER_PDB(59818@2026.10.24)
// Heap, Heap::Free, g_pHeap: GUESS(low); the allocator global and the virtual slot are read from the listing.; the 0x60 free slot
#pragma once

#include <cstdarg>
#include <cstdint>
#include <cstddef>

// The global allocator the deleting destructor frees through. Only the virtual slot the
// listing calls (0x60) is modelled; the slots before it are unnamed stand-ins that keep the
// one used slot at its observed offset.
class Heap
{
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    virtual void Unused03();
    virtual void Unused04();
    virtual void Unused05();
    virtual void Unused06();
    virtual void Unused07();
    virtual void Unused08();
    virtual void Unused09();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Free(void* a_ptr);  // 60
};
extern Heap* g_pHeap;

// Reference-counted base of every Scaleform state object: a vtable pointer and the count.
class GRefCountBase
{
public:
    virtual ~GRefCountBase();
    virtual void UnusedRelease();  // 08

    // Frees through the global allocator; the deleting destructor inlines it.
    static void operator delete(void* a_ptr) { g_pHeap->Free(a_ptr); }

    std::uint32_t refCount;  // 08
    std::uint32_t pad0c;     // 0c
};
static_assert(sizeof(GRefCountBase) == 0x10, "GRefCountBase size");

// A state object carries a state-type tag beside its reference count.
class GFxState : public GRefCountBase
{
public:
    virtual ~GFxState() {}
    virtual void LogMessageVarg(std::uint32_t a_messageType, const char* a_fmt, std::va_list a_argList);  // 08

    std::uint32_t stateType;  // 10
    std::uint32_t pad14;      // 14
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

// The logging interface mixed in beside the state base; its own vtable sits at 0x18.
class GFxLogBase
{
public:
    virtual ~GFxLogBase() {}
    virtual void LogScriptError(const char* a_fmt, ...);
};
static_assert(sizeof(GFxLogBase) == 0x8, "GFxLogBase size");

class GFxLog : public GFxState, public GFxLogBase
{
public:
    GFxLog();
};
static_assert(sizeof(GFxLog) == 0x20, "GFxLog size");
