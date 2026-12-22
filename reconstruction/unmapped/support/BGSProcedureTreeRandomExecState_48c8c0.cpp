// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x48c8c0 BGSProcedureTreeRandomExecState::sub_14042A950
// Adapted bodies: none
#include "BGSProcedureTreeRandomExecState_48c8c0.h"

// Saves base state, field10, and the count and elements of items to a_buf.
void BGSProcedureTreeRandomExecState::sub_14042A950(BGSSaveGameBuffer_48c8c0* a_buf)
{
    BaseSave(a_buf);
    a_buf->SaveDataEndian(&field10, 4, 4, 0);
    const IntArray_48c8c0* const arr = GetItems();
    const std::uint32_t count = (arr != nullptr) ? items.size : 0;
    a_buf->WriteCount(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_buf->SaveDataEndian(&arr->data[i], 4, 4, 0);
    }
}
