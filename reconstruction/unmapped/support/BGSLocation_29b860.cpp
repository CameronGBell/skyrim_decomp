// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29b860 BGSLocation::SaveGame
// Adapted bodies: none
#include "BGSLocation_29b860.h"

// Serializes cleared flags and keyword data entries for a location form when marked changed.
void BGSLocation::SaveGame(BGSSaveFormBuffer* a_buf)
{
    LocationFormBase::SaveGame(a_buf);

    if (a_buf->changeFlags < 0) {
        a_buf->SaveData(&everCleared, sizeof(everCleared), sizeof(everCleared), 0U);
        a_buf->SaveData(&cleared, sizeof(cleared), sizeof(cleared), 0U);
    }

    if (TestChangeFlag(static_cast<std::uint32_t>(a_buf->changeFlags), 30U)) {
        SaveKeywordEntries(a_buf, &keywordEntries);
    }
}
