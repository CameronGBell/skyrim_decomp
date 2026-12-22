// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x48c1a0 BGSProcedureTreeSimultaneousExecState::SaveGame
// Adapted bodies: none
#include "BGSProcedureTreeSimultaneousExecState_48c1a0.h"

// Serializes the simultaneous child array count and each child entry's header, type name, and state.
void BGSProcedureTreeSimultaneousExecState::SaveGame(BGSSaveGameBuffer* a_buf, void* a_arg3)
{
    const SimChildArray* const arr   = GetChildren();
    const std::uint32_t        count = (arr != nullptr) ? children.size : 0u;
    a_buf->WriteCount(count);
    for (std::uint32_t i = 0; i < count; ++i)
    {
        SimChildEntry* const entry = &arr->data[i];
        a_buf->SaveDataEndian(&entry->field00, 4u, 4u, 0u);
        if (entry->child08 != nullptr)
        {
            a_buf->SaveString(*entry->child08->GetTypeName(), 0u);
            entry->child08->SaveGame(a_buf, a_arg3);
        }
        else
        {
            a_buf->SaveString(g_emptyString, 0u);
        }
    }
}
