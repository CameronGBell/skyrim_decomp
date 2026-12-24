// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map; declarations of the included merged header).
// Code origin: Stamped as a twin of 0x7a6b20 (unmapped/support/MovementMessageActorCollision_7a6b20): source copied, the class and text names replaced.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageMovementTypeChange_7a73f0: STANDIN EXE_RTTI; the owner is MovementMessageMovementTypeChange, whose table holds a jump to this function in its second slot
// GetTypeID, s_typeID, g_className_19310d0: GUESS(low)
#pragma once

#include "../../skyrim/ai/movement/MovementMessageMovementTypeChange_7a7340.h"
#include "MovementMessageActorCollision_7a6b20.h"

// The name of the class, as text.
extern const char g_className_19310d0[];  // 0x19310d0

// The included declaration of MovementMessageMovementTypeChange lacks this function, so this class adds it.
class MovementMessageMovementTypeChange_7a73f0 : public MovementMessageMovementTypeChange
{
public:
    // Returns the number that identifies the message class.
    static std::uint32_t GetTypeID();  // compared: 0x7a73f0
};
