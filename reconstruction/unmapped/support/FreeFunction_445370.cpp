// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x445370 Function445370
// Adapted bodies: none
// Function445370, SlotEntry_445370, SlotTable_445370, entries_08, vfn_00, g_stateA_31e7758, g_stateB_31e775c, g_flag_31e7760: GUESS(low) STANDIN
#include "FreeFunction_445370.h"

// Releases every allocated table slot and resets global summary state.
void Function445370(SlotTable_445370* a_table)
{
    for (int i = 0; i < 0xA4; ++i)
    {
        if (a_table->entries_08[i])
        {
            a_table->entries_08[i]->vfn_00(1u);
            a_table->entries_08[i] = nullptr;
        }
    }
    g_stateA_31e7758 = 0u;
    g_stateB_31e775c = 0u;
    g_flag_31e7760 = 0u;
}
