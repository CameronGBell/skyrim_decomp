// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSProceduralGeometry, Lightning, operator==: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk19, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSProceduralGeometry
{
    // The settings that describe one procedural lightning shape; only the compared fields are known.
    class Lightning
    {
    public:
        // Whether two shapes have the same settings.
        bool operator==(const Lightning& a_other) const;  // compared: 0x1005c70

        float        unk00;  // 00
        float        unk04;  // 04
        float        unk08;  // 08
        float        unk0C;  // 0C
        float        unk10;  // 10
        float        unk14;  // 14
        std::uint8_t unk18;  // 18
        std::uint8_t unk19;  // 19
    };
    static_assert(offsetof(Lightning, unk19) == 0x19, "Lightning::unk19 offset");
}
