// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x546620 AnimationSystemUtils::QueuedReferenceAnimationTask::QueuedReferenceAnimationTask
// CI hash: 0x546620 ??0QueuedReferenceAnimationTask@AnimationSystemUtils@@QEAA@AEBVGraphReferencePtr@@PEBVProjectPath554c40@@II@Z
#include "QueuedReferenceAnimationTask_546620.h"

// Starts the loading task, keeps the reference and then calls an unnamed member of the reference's graph manager holder.
AnimationSystemUtils::QueuedReferenceAnimationTask::QueuedReferenceAnimationTask(const GraphReferencePtr& a_reference, const ProjectPath554c40* a_paths, std::uint32_t a_count, std::uint32_t a_priority) :
    IAnimationGraphManagerLoadingTask(a_paths, a_count, a_priority),
    reference(a_reference)
{
    a_reference.object->Function553eb0();
}
