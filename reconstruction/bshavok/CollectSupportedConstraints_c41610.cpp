// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc41610 CollectSupportedConstraints::Accept
// CI hash: 0xc41610 ?Accept@CollectSupportedConstraints@@QEBA?AUhkBool@@PEBUConstraintView@@@Z
// Adapted bodies: none
#include "CollectSupportedConstraints_c41610.h"

// Whether the constraint is enabled and of type 7 or 2.
hkBool CollectSupportedConstraints::Accept(const ConstraintView* a_constraint) const
{
    return a_constraint->IsEnabled() && (a_constraint->data->GetType() == 7 || a_constraint->data->GetType() == 2);
}
