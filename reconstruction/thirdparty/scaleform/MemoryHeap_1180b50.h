// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; sibling decompilation f3_decomp, cited for a resemblance only; sibling decompilation f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryHeap, g_globalHeap, GFxDrawTextBase, RefPtr, RendererParams, RendererParamsPtr, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0B, Alloc, Free, SetPtr, unk08, ptr: GUESS(low)
// Adapted bodies: none.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:20098 resembles RefPtr::~RefPtr (similar body; not opened, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:1015 resembles RefPtr::~RefPtr (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct RendererParams;

class MemoryHeap
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t byteCount, void* allocInfo);
    virtual void  Slot0B();
    virtual void  Free(void* ptr);
};

extern MemoryHeap* g_globalHeap;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    std::uint64_t unk08;
};

class GRefCountNTSImpl
{
public:
    void Release();
};

class GFxDrawTextBase : public GRefCountImplCore
{
public:
    static void operator delete(void* ptr)
    {
        g_globalHeap->Free(ptr);
    }

    ~GFxDrawTextBase() override {}
};

template <typename T>
struct RefPtr
{
    ~RefPtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* operator->() const
    {
        return ptr;
    }

    T* ptr;
};

struct RendererParamsPtr
{
    ~RendererParamsPtr();
    void SetPtr(RendererParams* value);

    RendererParams* ptr;
};
