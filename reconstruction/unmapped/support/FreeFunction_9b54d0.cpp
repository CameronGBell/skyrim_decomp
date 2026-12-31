// Source exposure: mixed (community and sibling-map declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b54d0 Function9b54d0
// Adapted bodies: none.
#include "FreeFunction_9b54d0.h"

// Locks the nested map tables, looks up a two-level key pair, and copies the stored strings or empty strings into outputs.
bool Function9b54d0(Owner_9b54d0* a_self, std::uint32_t a_key1, std::uint32_t a_key2, FixedString_9b54d0* a_outA, FixedString_9b54d0* a_outB)
{
    BSAutoLock<BSSpinLock>                                     guard(a_self->lock110);
    BSTSmartPointer<OuterData_9b54d0, RefCountPolicy_9b54d0>   outer;
    const bool                                                 hasOuter = a_self->tableE0.GetAt(a_key1, outer) && outer;
    BSTSmartPointer<InnerData_9b54d0, RefCountPolicy_9b54d0>   inner;
    const bool                                                 found = hasOuter && outer->subTable08.GetAt(a_key2, inner) && inner;
    *a_outA = found ? inner->str08 : EmptyString_545380();
    *a_outB = found ? inner->str10 : EmptyString_545380();
    return found;
}
