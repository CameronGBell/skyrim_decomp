// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: declarations after the merged bssystem/QueuedReference_193770.h and bssystem/QueuedReference_194880.h, whose sources the labels name; the type of unk2D0 and the inline destructors come from the pinned image listing.
// Adapted bodies: QueuedReference::GetRefHandle, from f4blk_1400e0000_5_f4.cpp:1086 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:785
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_f4.cpp:343
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_5_f4.cpp:1086
// QueuedModel, QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// AnimationSystemUtils, QueuedReferenceAnimationTask: EXE_RTTI
// GetRefHandle, hRef, spCloned3D, uiModelHandleIndex, ProjectToLoadA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// aspReference, apProjects, auiProjectCount, aePriority, spReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kProjectCount, unk8C, unk2C4, unk2D0, unk2D8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nianimation/IAnimationGraphManagerLoadingTask_194880.h"
#include "../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../skyrim_shared/refs/TESObjectREFR_194880.h"

// Leaves everything to the destructor of BSModelDB::QueuedHandles.
inline TESModelDB::TESQueuedHandles::~TESQueuedHandles() {}

namespace AnimationSystemUtils
{
    // Loads the animation projects of a reference. The merged QueuedReference_194880.h has the same class beside a view of
    // QueuedReference without its destructor.
    class QueuedReferenceAnimationTask : public IAnimationGraphManagerLoadingTask
    {
    public:
        QueuedReferenceAnimationTask(const NiPointer<TESObjectREFR>& aspReference, const BSStaticStringT<260>* apProjects, std::uint32_t auiProjectCount, IO_TASK_PRIORITY aePriority);  // callee at 0x546620

        NiPointer<TESObjectREFR> spReference;  // 2D0
    };
    static_assert(sizeof(QueuedReferenceAnimationTask) == 0x2D8, "QueuedReferenceAnimationTask size");
}

// A model that is loaded in the background. Partial view: the slots the class adds are left out.
class QueuedModel : public TESModelDB::TESQueuedHandles
{
public:
    ~QueuedModel() override {}

    std::uint32_t uiModelHandleIndex;  // 88
    std::uint32_t unk8C;               // 8C
};
static_assert(sizeof(QueuedModel) == 0x90, "QueuedModel size");

// A reference whose model is loaded in the background. Partial view: of the virtual functions only the destructor is declared.
class QueuedReference : public QueuedModel
{
public:
    static constexpr std::uint32_t kProjectCount = 2;

    ~QueuedReference() override;  // 00, compared: 0x1930e0

protected:
    // The handle of the queued reference, handed out as a copy.
    ObjectRefHandle GetRefHandle() const { return hRef; }

    BSStaticStringT<260>  ProjectToLoadA[kProjectCount];  // 090
    ObjectRefHandle       hRef;                           // 2C0
    std::uint32_t         unk2C4;                         // 2C4
    NiPointer<NiAVObject> spCloned3D;                     // 2C8
    NiPointer<IOTask>     unk2D0;                         // 2D0; guess: a task, by the way it counts and deletes
    bool                  unk2D8;                         // 2D8
};
static_assert(sizeof(QueuedReference) == 0x2E0, "QueuedReference size");
