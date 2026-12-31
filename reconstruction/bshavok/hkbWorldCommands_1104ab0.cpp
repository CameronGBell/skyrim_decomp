// Source exposure: mixed (the pinned image listing; through hkbRaiseEventCommand_1104930.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1104ab0 hkbWorldCommands::SetGlobalQuad
// CI hash: 0x1104ab0 ?SetGlobalQuad@hkbWorldCommands@@QEAAXHAEBT__m128@@E@Z
// Adapted bodies: none
#include "hkbWorldCommands_1104ab0.h"

// Queues a change of a four-lane variable for all characters.
void hkbWorldCommands::SetGlobalQuad(std::int32_t a_variable, const __m128& a_value, std::uint8_t a_type)
{
    hkbSetWordVariableCommand command;
    command.character = nullptr;
    command.variable = a_variable;
    command.quad = a_value;
    command.isGlobal = true;
    command.type = a_type;
    queue.Add(command);
}
