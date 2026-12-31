// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the map is the merged unmapped/support/Function_14dc150.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14dbcf0 BSScript::UnlinkedTypes::BuildInstructionOffsetMapFunctor_14dbcf0::OnInstruction
// CI hash: 0x14dbcf0 ?OnInstruction@BuildInstructionOffsetMapFunctor_14dbcf0@UnlinkedTypes@BSScript@@UEAAIHI@Z
// Adapted bodies: none
#include "BuildInstructionOffsetMapFunctor_14dbcf0.h"

// Files the running instruction number under the place where the instruction starts.
std::uint32_t BSScript::UnlinkedTypes::BuildInstructionOffsetMapFunctor_14dbcf0::OnInstruction(std::int32_t, std::uint32_t a_offset)
{
    bool replaced;
    indexByOffset.Function14dc150(a_offset, instructionIndex, &replaced);
    ++instructionIndex;
    return 1;
}
