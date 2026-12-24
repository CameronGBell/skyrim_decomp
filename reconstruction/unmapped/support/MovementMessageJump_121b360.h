// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map; declarations of the included merged header).
// Code origin: Stamped as a twin of 0x7a6b20 (unmapped/support/MovementMessageActorCollision_7a6b20): source copied, the class and text names replaced.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageJump_121b360: STANDIN EXE_RTTI; the owner is MovementMessageJump, whose table holds a jump to this function in its second slot
// GetTypeID, s_typeID, g_className_1ac4fc8: GUESS(low)
#pragma once

#include "../../skyrim/ai/movement/MovementMessageJump_121b2e0.h"
#include "MovementMessageActorCollision_7a6b20.h"

// The name of the class, as text.
extern const char g_className_1ac4fc8[];  // 0x1ac4fc8

// The included declaration of MovementMessageJump lacks this function, so this class adds it.
class MovementMessageJump_121b360 : public MovementMessageJump
{
public:
    // Returns the number that identifies the message class.
    static std::uint32_t GetTypeID();  // compared: 0x121b360
};
