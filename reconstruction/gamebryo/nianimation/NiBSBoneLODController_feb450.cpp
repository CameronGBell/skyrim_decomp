// Source exposure: mixed (pinned image listing, community declarations and shared headers with sibling declarations).
// Code origin: original reconstruction using the shared NiStream and MemoryManager headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfeb450 NiBSBoneLODController::LoadBinary
// Adapted bodies: none in this unit. Shared headers carry their own origin labels.
// CI hash: 0xfeb450 ?LoadBinary@NiBSBoneLODController@@UEAAXAEAVNiStream@@@Z
#include "NiBSBoneLODController_feb450.h"

// Read the controller levels, then queue one link for each bone in every group.
void NiBSBoneLODController::LoadBinary(NiStream& a_stream)
{
    NiTimeController::LoadBinary(a_stream);
    a_stream.iStr->ReadValue(current);
    a_stream.iStr->ReadValue(levels);
    std::uint32_t count = 0;
    a_stream.iStr->ReadValue(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        auto* group = new BoneGroup;
        groups.SetAtGrow(i, group);
        std::uint32_t bones = 0;
        a_stream.iStr->ReadValue(bones);
        for (std::uint32_t j = 0; j < bones; ++j) {
            group->Add(this);
            ReadBoneLink(a_stream);
        }
    }
}
