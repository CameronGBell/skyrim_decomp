// Source exposure: mixed (the pinned image listing; through hkbRaiseEventCommand_1104930.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11049a0 hkbWorldCommands::SetWord
// CI hash: 0x11049a0 ?SetWord@hkbWorldCommands@@QEAAXPEAXHAEBHE@Z
// Adapted bodies: none
#include "hkbWorldCommands_11049a0.h"

// Queues a change of a one-word variable of a character.
void hkbWorldCommands::SetWord(void* a_character, std::int32_t a_variable, const std::int32_t& a_value, std::uint8_t a_type)
{
    hkbSetWordVariableCommand command;
    command.character = a_character;
    command.word = a_value;
    command.type = a_type;
    command.isGlobal = false;
    command.variable = a_variable;
    queue.Add(command);
}
