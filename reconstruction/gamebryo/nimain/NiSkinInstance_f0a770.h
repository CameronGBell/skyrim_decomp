// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// NiSkinInstance, NiObject, NiRefObject, NiSkinData, NiSkinPartition: EXE_RTTI
// NiSkinInstance::~NiSkinInstance, skinData, skinPartition, bones, boneWorldTransforms, boneMatrices, prevBoneMatrices, lock: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFree, NiAlignedFree, DeleteCriticalSection, CriticalSection, ms_totalObjects, refCount, unknown0C, unknown20, unknown38, unknown58, data: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/bsmenu/debugtext_ob1_variant.cpp:1509 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; no-licence); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "NiRefObject_efa800.h"
#include "NiPointer_194880.h"

void NiFree(void* a_memory);
void NiAlignedFree(void* a_memory);

struct CriticalSection
{
    std::uint8_t data[0x28];  // 00
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection* a_section);

class NiSkinData : public NiObject
{
};

class NiSkinPartition : public NiObject
{
};

class NiSkinInstance : public NiObject
{
public:
    ~NiSkinInstance() override;  // 00; compared: 0xf0a770

    NiPointer<NiSkinData>      skinData;             // 10
    NiPointer<NiSkinPartition> skinPartition;        // 18
    void*                      unknown20;            // 20
    void*                      bones;                // 28
    void*                      boneWorldTransforms;  // 30
    std::uint8_t               unknown38[0x10];      // 38
    void*                      boneMatrices;         // 48
    void*                      prevBoneMatrices;     // 50
    void*                      unknown58;            // 58
    CriticalSection            lock;                 // 60
};
static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance size");
