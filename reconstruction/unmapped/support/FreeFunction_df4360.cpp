// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from FreeFunction_d30c00.h and .cpp (CC0-1.0), using the lock from FreeFunction_de8510.h and this table's observed key layout.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf4360 Functiondf4360
// CI hash: 0xdf4360 ?Functiondf4360@@YAXPEAUMap_df4360@@AEBU1@@Z
#include "FreeFunction_df4360.h"

// Insert each key with its cached hash.
static inline void CopyValues(HashSet_df4360* dest, ConstIter_df4360 it)
{
    while (!it.IsEnd()) {
        const auto& value = *it;
        AddValue_df4360(dest, dest, value, value.key->hash);
        ++it;
    }
}

// Replace the destination set while holding both locks.
void Functiondf4360(Map_df4360* self, const Map_df4360& src)
{
    Locker_de8510 first(&self->lock);
    Locker_de8510 second(&src.lock);
    self->set.Assign(src.set);
}

// Allocate enough slots to reinsert the source entries.
inline void HashSet_df4360::Assign(const HashSet_df4360& from)
{
    ClearSet_df4360(this);
    if (from.GetSize() != 0) {
        const std::size_t desired = (from.GetSize() * 5) >> 2;
        if (desired > GetSize()) {
            SetRawCapacity_df4360(this, this, desired);
        }
        CopyValues(this, from.Begin());
    }
}
