// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14ca510 Function14ca510
// Adapted bodies: none
#include "FreeFunction_14ca510.h"

// Copies five fields from a_self into the caller-provided output parameters and returns true.
bool Function14ca510(
    Source_14ca510*   a_self,
    std::uint32_t*    a_outVal,
    RefPtr_14ca510*   a_outPtr,
    FixedStr_14ca510* a_outStr,
    Out5_14ca510*     a_out5,
    Out6_14ca510*     a_out6)
{
    *a_outVal = a_self->unk10;
    *a_outPtr = a_self->ptr18;
    a_outStr->CopyFrom(a_self->str20);
    a_out5->CopyFrom(a_self->field28);
    a_self->field38.CopyTo(a_out6);
    return true;
}
