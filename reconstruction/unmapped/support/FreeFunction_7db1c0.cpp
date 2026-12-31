// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7db1c0 Function7db1c0
// Adapted bodies: none
#include "FreeFunction_7db1c0.h"

namespace {
// Returns the default object for a_index, or nullptr if not present.
inline void* GetDefaultObject(std::int32_t a_index)
{
    static DefaultObjects_7db1c0 table;
    if (table.presentBC0[a_index]) {
        return table.objects020[a_index];
    }
    return nullptr;
}
}  // namespace

// Processes an action for a_actor using the default object at *a_defaultObjIdx and copies the resulting event name.
bool Function7db1c0(void* a_actor, const std::int32_t* a_defaultObjIdx, FixedString_7db1c0* a_outEvent)
{
    void* const              action = GetDefaultObject(*a_defaultObjIdx);
    DerivedActionData_7db1c0 data(2u, a_actor, action, nullptr);
    const bool               ok = g_actionMgr_7db1c0->Process_66f700(&data);
    a_outEvent->Copy_eb11e0(data.animEvent00);
    return ok;
}
