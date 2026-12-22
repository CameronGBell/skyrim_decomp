// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1488850 ObjectBindPolicy::GetInitialPropertyValues
// CI hash: 0x1488850 ?GetInitialPropertyValues@ObjectBindPolicy@@QEAAX_KPEAXPEAUObjectBindTable@@PEAI@Z
// Adapted bodies: none.
#include "ObjectBindPolicy_1488850.h"

// Reset the property table and collect values for a valid handle with a binding.
void ObjectBindPolicy::GetInitialPropertyValues(std::uint64_t handle, void* type,
                                               ObjectBindTable* table, unsigned* count)
{
    ObjectBindScope scope;
    table->clear();
    *count = 0;
    auto* handles = service->ops->handles(service);
    if (handle != handles->ops->invalid(handles)) {
        auto binding = ObjectBindFind(handle, type);
        if (binding.first.data || binding.second.data) {
            ops->collect(this, handle, &binding, table, count);
        }
    }
}
