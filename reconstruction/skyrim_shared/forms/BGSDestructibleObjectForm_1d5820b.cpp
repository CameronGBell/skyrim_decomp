// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; through the included headers: community headers and sibling game-code names and bodies, from the sibling files named below).
// Code origin: adapted; written from the pinned image listing, the collection after those of the merged bssystem headers
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in an included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d5820 BGSDestructibleObjectForm::QueueStagePreloads
// CI hash: 0x1d5820 ?QueueStagePreloads@BGSDestructibleObjectForm@@QEAAXPEAVTESBoundObject@@W4IO_TASK_PRIORITY@@PEAVQueuedFile@@@Z
// Adapted bodies: BSAutoQueuedResourceCollection::GetCollection follows the merged bssystem/BSAutoQueuedResourceCollection_152160.h; its destructor follows the merged bssystem/BSAutoQueuedResourceCollection_151fc0.h; BSTSmartPointer::Set and BSTSmartPointerGamebryoRefCount from the merged bscore/BSTSmartPointer_194880.h, and IOTask::IncRefCount, IOTask::DecRefCount and the ArgsType constructor from the merged bssystem/BSQueuedResourceCollection_194880.h (all CC0-1.0, from the sibling files below)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:44 (BSTSmartPointerGamebryoRefCount, through bscore/BSTSmartPointer_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:601 (BSTSmartPointer::Set, through bscore/BSTSmartPointer_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178 (IOTask::DecRefCount, through bssystem/BSQueuedResourceCollection_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:634 (IOTask::IncRefCount, through bssystem/BSQueuedResourceCollection_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:645 (the ArgsType constructor, through bssystem/BSQueuedResourceCollection_194880.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:228 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "BGSDestructibleObjectForm_1d5820b.h"

// Queues what every damage stage may bring in: its replacement model, and what its explosion and debris load.
// The PDB prototype shows no parameters; the merged caller 0x1d5ac0 passes three.
void BGSDestructibleObjectForm::QueueStagePreloads(TESBoundObject* a_object, IO_TASK_PRIORITY a_priority, QueuedFile* a_files)
{
    if (data) {
        BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles> models(a_priority, a_files);
        BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> preloads(a_priority, a_files);
        for (std::uint32_t i = 0; i < data->numStages; ++i) {
            if (data->stages[i]->replacementModel) {
                const BSModelDB::DBTraits::ArgsType args(Function1aa120(a_object));
                models.GetCollection()->AddRequest(data->stages[i]->replacementModel, args);
            }
            if (data->stages[i]->explosion) {
                data->stages[i]->explosion->QueuePreloads(preloads, a_priority, a_files);
            }
            if (data->stages[i]->debris) {
                data->stages[i]->debris->QueuePreloads(preloads, a_priority, a_files);
            }
        }
    }
}
