// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map; declarations of the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageActorCollision_7a6b20: STANDIN EXE_RTTI; the owner is MovementMessageActorCollision, whose table holds a jump to this function in its second slot
// BSCRC32, GenerateCRC, ForceCaseMode: SYMBOLS(tesv-2013-map)
// GetTypeID, s_typeID, g_className_1930f80, kForceCase_None, a_crc, a_text, a_mode: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim/ai/movement/MovementMessageActorCollision_7a6ad0.h"

namespace BSCRC32
{
    enum ForceCaseMode : std::uint32_t
    {
        kForceCase_None = 0,
    };

    // Stores the checksum of the text in a_crc and returns the text's length.
    std::uint32_t GenerateCRC(std::uint32_t& a_crc, const char* a_text, ForceCaseMode a_mode);  // callee at 0xce2240, declared only
}

// The name of the class, as text.
extern const char g_className_1930f80[];  // 0x1930f80

// The included declaration of MovementMessageActorCollision lacks this function, so this class adds it.
class MovementMessageActorCollision_7a6b20 : public MovementMessageActorCollision
{
public:
    // Returns the number that identifies the message class.
    static std::uint32_t GetTypeID();  // compared: 0x7a6b20
};
