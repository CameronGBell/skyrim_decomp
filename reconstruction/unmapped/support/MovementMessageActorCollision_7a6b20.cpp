// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map; declarations of the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7a6b20 MovementMessageActorCollision_7a6b20::GetTypeID
// CI hash: 0x7a6b20 ?GetTypeID@MovementMessageActorCollision_7a6b20@@SAIXZ
// Adapted bodies: none.
#include "MovementMessageActorCollision_7a6b20.h"

// Returns the message class's number, worked out from the class name on the first call. The checksum goes
// into the same variable that then receives the returned length, so the number is the length of the name.
std::uint32_t MovementMessageActorCollision_7a6b20::GetTypeID()
{
    static std::uint32_t s_typeID = BSCRC32::GenerateCRC(s_typeID, g_className_1930f80, BSCRC32::kForceCase_None);
    return s_typeID;
}
