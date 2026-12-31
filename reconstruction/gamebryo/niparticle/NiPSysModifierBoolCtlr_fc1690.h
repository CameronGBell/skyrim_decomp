// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched units 0xf98230 (reconstruction/gamebryo/nianimation/NiFloatController_f98230.cpp) and 0xfc0930 (reconstruction/gamebryo/niparticle/NiPSysModifierFloatCtlr_fc0930.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifierBoolCtlr, NiSingleInterpController, NiBoolTimelineInterpolator: EXE_RTTI
// NiPSysModifierCtlr, NiBoolInterpolator, NiInterpolator, NiBoolData, NiObject: STANDIN EXE_RTTI; reduced views declaring only what this unit uses
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiPSysModifierBoolCtlr::LinkObject, NiStream::GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x19, the slot both compared functions occupy; this unit declares it on the stand-in NiPSysModifierCtlr
// MemoryManager: STANDIN GUESS(low); a reduced view of the engine heap
// g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, keys, interpolator, unk0C, unk30, unk10, unk50: GUESS(low)
// Adapted bodies: the reference-count helpers and NiPointer assignment follow the matched unit 0xf98230 (reconstruction/gamebryo/nianimation/NiFloatController_f98230.h), whose header names the community bodies they resemble.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 resembles NiRefObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:446 resembles NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// NiStream::nifMaxVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "NiPointer_f98230.h"
#include "../nimain/NiStream_f06bd0.h"

class MemoryManager
{
public:
    void* Allocate(std::uint32_t byteCount, std::int32_t alignment, bool alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;
void InitNiMemoryManager(MemoryManager* manager, std::uint32_t* state);

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Gamebryo objects come from the engine's heap rather than the C runtime's.
    static void* operator new(std::size_t byteCount)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitNiMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(byteCount), 0, false);
    }

    // Takes one more reference.
    void IncRefCount()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
    }

    // Drops one reference and deletes the object when it was the last.
    void DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiObject : public NiRefObject
{
};

class NiBoolData : public NiObject
{
};

class NiInterpolator : public NiObject
{
};

class NiBoolInterpolator : public NiInterpolator
{
public:
    std::uint8_t unk10[0x20];  // 10
};
static_assert(0x30 == sizeof(NiBoolInterpolator), "bool interpolator size");

// The loader builds the timeline variant, whose constructor is out of line.
class NiBoolTimelineInterpolator : public NiBoolInterpolator
{
public:
    explicit NiBoolTimelineInterpolator(NiBoolData* keys);

    std::uint8_t unk30[0x8];  // 30
};
static_assert(0x38 == sizeof(NiBoolTimelineInterpolator), "timeline interpolator size");

class NiPSysModifierCtlr : public NiObject
{
public:
    // Declared as the only virtual after the destructors; the compared functions call it directly, so its slot is not used here.
    virtual void LinkObject(NiStream& a_stream);

    std::uint8_t              unk10[0x38];   // 10
    NiPointer<NiInterpolator> interpolator;  // 48, from NiSingleInterpController
    std::uint8_t              unk50[0x10];   // 50
};
static_assert(offsetof(NiPSysModifierCtlr, interpolator) == 0x48, "the single interpolator");

class NiPSysModifierBoolCtlr : public NiPSysModifierCtlr
{
public:
    void LinkObject(NiStream& a_stream) override;
};
