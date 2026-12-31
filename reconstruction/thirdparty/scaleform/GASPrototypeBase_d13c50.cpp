// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd13c50 GASPrototypeBase::Functiond13c50
// Adapted bodies: none.
#include "GASPrototypeBase_d13c50.h"

bool GASPrototypeBase::Functiond13c50(GASObject* a_object, GASStringContext* a_context, const GASValue& a_value)
{
    constructor = a_value.ToFunction_d0df40(nullptr);
    a_object->SetMember(a_context, a_context->GetBuiltin(kConstructorText), GASValue(GASValue::kType0A), kHiddenMember);
    return true;
}
