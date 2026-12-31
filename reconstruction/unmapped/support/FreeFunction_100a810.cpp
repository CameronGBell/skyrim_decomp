// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x100a810
// 0x100a810 Function100a810
#include "FreeFunction_100a810.h"

// Resets the target interfaces for a_index and up to eight linked entries while the system is enabled.
void Function100a810(void* a_unused, std::int32_t a_index)
{
    (void)a_unused;
    if (a_index == -1 || !g_enabled_20d0408) {
        return;
    }

    Entry_100a810& primary = g_table_3330188->entriesA48[a_index];
    if (!primary.targetA00) {
        return;
    }

    TargetB_100a810* const primaryTargetB = primary.targetB10;
    ParamB_100a810 primaryB{};
    primaryTargetB->Slot08(&primaryB);

    TargetA_100a810* const primaryTargetA = primary.targetA00;
    ParamA_100a810 primaryA{};
    primaryTargetA->Slot0A(&primaryA);

    for (std::uint32_t i = 0u; i < 8u; ++i) {
        const std::int32_t idx = g_indices_20cfc18[i];
        if (idx == -1) {
            break;
        }

        Entry_100a810& linked = g_table_3330188->entriesA48[idx];
        ParamB_100a810 linkedB{};
        linked.targetB10->Slot08(&linkedB);

        if (linked.targetA00) {
            ParamA_100a810 linkedA{};
            linked.targetA00->Slot0A(&linkedA);
        }
    }
}
