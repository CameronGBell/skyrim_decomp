// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSArtObjectCloneTask, BGSArtObjectCloneTask::~BGSArtObjectCloneTask, QueuedFile, QueuedFile::~QueuedFile: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedFile::unk08, CloneTaskBase38, CloneTaskBase38::~CloneTaskBase38, ::unk08, CloneTaskData58, CloneTaskData58::~CloneTaskData58, ::unk00, BGSArtObjectCloneTask::unk58, ::unk78, ::unk80, ::unk88, NiRefObject::m_uiRefCount, NiRefObject::unknown0C: GUESS(low); the second base, the members and their order are read from the listing's stores and releases
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../../gamebryo/niparticle/NiRefObject_18f470.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"

class QueuedFile
{
public:
    virtual ~QueuedFile();  // out of line

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

class CloneTaskBase38
{
public:
    virtual ~CloneTaskBase38();  // out of line

    std::uint8_t unk08[0x18];  // 08
};

class CloneTaskData58
{
public:
    ~CloneTaskData58();  // out of line

    std::uint8_t unk00[0x20];  // 00
};

class BGSArtObjectCloneTask : public QueuedFile, public CloneTaskBase38
{
public:
    ~BGSArtObjectCloneTask() override;

    CloneTaskData58 unk58;          // 58
    void* unk78;                    // 78
    NiPointer<NiRefObject> unk80;   // 80
    std::uint64_t unk88;            // 88
};
static_assert(sizeof(BGSArtObjectCloneTask) == 0x90, "BGSArtObjectCloneTask size");
