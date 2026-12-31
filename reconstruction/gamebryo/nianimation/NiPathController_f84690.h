// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathController, NiTimeController, NiRefObject: EXE_RTTI
// NiPathController::~NiPathController: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController::~NiTimeController, NiPosData, NiFloatData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::unk08, NiPathController::unk48, NiPathController::pathData, NiPathController::percentData, NiPathController::unk68, NiPathController::unk70, ReleaseMemoryeaca30, a_memory: GUESS(low); ReleaseMemoryeaca30 as in gamebryo/niparticle/BSPSysMultiTargetEmitterCtlr_ff5a30.h in this repository
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount, NiRefObject::unk0C: GUESS(low); the NiPointer release and assignment follow TESWaterForm_306300.h in this repository
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../../skyrim_shared/sky/NiPointer_2a52d0.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the engine counts references atomically
        _InterlockedIncrement(&m_uiRefCount);
    }
    void DecRefCount()
    {
        // the engine releases references atomically; the last one deletes the object
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
};


// ReleaseMemoryeaca30: the helper matched at 0xeaca30 (bscore/Unlockeaca30.cpp)
void ReleaseMemoryeaca30(void* a_memory);

class NiPosData : public NiRefObject
{
};

class NiFloatData : public NiRefObject
{
};

class NiTimeController
{
public:
    virtual ~NiTimeController();  // out of line

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiPathController : public NiTimeController
{
public:
    ~NiPathController() override;

    std::uint8_t unk48[0x10];          // 48
    NiPointer<NiPosData> pathData;     // 58
    NiPointer<NiFloatData> percentData;  // 60
    void* unk68;                       // 68
    std::uint8_t unk70[0x18];          // 70
};
static_assert(sizeof(NiPathController) == 0x88, "NiPathController size");
