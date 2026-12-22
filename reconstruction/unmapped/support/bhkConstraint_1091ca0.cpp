// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1091ca0 bhkConstraint::sub_140DEA070
// CI hash: 0x1091ca0 ?sub_140DEA070@bhkConstraint@@QEAAXPEAV1@PEAUbhkConstraintContext@@@Z
// Adapted bodies: none.
#include "bhkConstraint_1091ca0.h"

// Adjust the constraint scale and reconnect both endpoints to their cloned bodies.
void bhkConstraint::sub_140DEA070(bhkConstraint* copy, bhkConstraintContext* context)
{
    auto data = getData();
    if (context->scale != 1.0f) {
        data->ops->adjust(data, 0, context);
    }

    auto first = data->first ? data->first->owner : nullptr;
    auto second = data->second ? data->second->owner : nullptr;
    data->first = nullptr;
    data->second = nullptr;

    if (first) {
        unsigned firstHash;
        bhkConstraintHash(firstHash, first);
        if (auto entry = context->find(first, firstHash)) {
            data->first = entry->value ? entry->value->body : nullptr;
        }
        if (second) {
            unsigned secondHash;
            bhkConstraintHash(secondHash, second);
            auto entry = context->find(second, secondHash);
            auto owner = entry ? entry->value : second->table->clone(second, context);
            data->second = owner ? owner->body : nullptr;
        }
    }
    bhkConstraintCopyBase(this, copy, context);
}
