// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x5465a0 AnimationSystemUtils::QueuedReferenceAnimationTask::QueuedReferenceAnimationTask
// CI hash: 0x5465a0 ??0QueuedReferenceAnimationTask@AnimationSystemUtils@@QEAA@AEBVGraphReferencePtr@@AEBUProjectPathArray554c40@@I@Z
#include "QueuedReferenceAnimationTask_5465a0.h"

// Starts the loading task, keeps the reference and then calls an unnamed member of the reference's graph manager holder.
AnimationSystemUtils::QueuedReferenceAnimationTask::QueuedReferenceAnimationTask(const GraphReferencePtr& a_reference, const ProjectPathArray554c40& a_paths, std::uint32_t a_priority) :
    IAnimationGraphManagerLoadingTask(a_paths, a_priority),
    reference(a_reference)
{
    a_reference.object->Function553eb0();
}
