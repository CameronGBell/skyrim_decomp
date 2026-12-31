// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14e1310 Function14e1310
// Adapted bodies: none.
#include "FreeFunction_14e1310.h"

// Searches a_table for a matching entry when active and invokes CallHelper_14e1310 under a local scope guard.
bool Function14e1310(
    Arg1_14e1310*        a_arg1,
    Table_14e1310*       a_table,
    Arg3_14e1310*        a_arg3,
    const std::uint64_t* a_arg4,
    const std::uint64_t* a_arg5,
    void*                a_arg6,
    void*                a_arg7)
{
    Scope_14e1310 scope(a_arg1);
    void* payload = nullptr;
    if (a_table->active20) {
        bool found = false;
        for (std::uint32_t i = 0; !found && i < a_table->count48; ++i) {
            Entry_14e1310* const* entries = a_table->entries38;
            Entry_14e1310* entry = entries[static_cast<std::size_t>(i)];
            if (entry->unk08 == a_table->unk80 &&
                entry->unk10 == *a_arg5 &&
                entry->unk18 == *a_arg4 &&
                entry->unk00 == a_arg3->unk14) {
                found = true;
                payload = &entry->unk20;
            }
        }
    }
    return CallHelper_14e1310(
        a_arg3,
        a_table,
        &a_table->unk80,
        a_arg5,
        a_arg4,
        a_arg6,
        &scope,
        payload,
        a_arg1->unk10,
        a_arg7);
}
