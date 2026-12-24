// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map; declarations of the included merged header).
// Code origin: Stamped as a twin of 0x7a6b20 (unmapped/support/MovementMessageActorCollision_7a6b20): source copied, the class and text names replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x7a73f0 MovementMessageMovementTypeChange_7a73f0::GetTypeID
// CI hash: 0x7a73f0 ?GetTypeID@MovementMessageMovementTypeChange_7a73f0@@SAIXZ
// Adapted bodies: the compared body, from its twin 0x7a6b20 (unmapped/support/MovementMessageActorCollision_7a6b20)
#include "MovementMessageMovementTypeChange_7a73f0.h"

// Returns the message class's number, worked out from the class name on the first call. The checksum goes
// into the same variable that then receives the returned length, so the number is the length of the name.
std::uint32_t MovementMessageMovementTypeChange_7a73f0::GetTypeID()
{
    static std::uint32_t s_typeID = BSCRC32::GenerateCRC(s_typeID, g_className_19310d0, BSCRC32::kForceCase_None);
    return s_typeID;
}
