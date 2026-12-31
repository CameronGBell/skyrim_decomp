// Source exposure: mixed (the pinned image listing; through hkbRaiseEventCommand_1104930.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1104a50 hkbWorldCommands::SetQuad
// CI hash: 0x1104a50 ?SetQuad@hkbWorldCommands@@QEAAXPEAXHAEBT__m128@@E@Z
// Adapted bodies: none
#include "hkbWorldCommands_1104a50.h"

// Queues a change of a four-lane variable of a character.
void hkbWorldCommands::SetQuad(void* a_character, std::int32_t a_variable, const __m128& a_value, std::uint8_t a_type)
{
    hkbSetWordVariableCommand command;
    command.character = a_character;
    command.type = a_type;
    command.isGlobal = false;
    command.variable = a_variable;
    command.quad = a_value;
    queue.Add(command);
}
