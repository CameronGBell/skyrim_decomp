// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x926900 Function926900
// Adapted bodies: none
#include "FreeFunction_926900.h"

// Updates target18->field148 from source28->val10 clamped to limit110 when count30 is non-zero.
void Function926900(Obj926900* a_self)
{
    if (a_self->count30 > 0) {
        const auto idx = static_cast<std::uint32_t>(static_cast<std::int64_t>(a_self->source28->val10));
        Target926900* target = a_self->target18;
        target->field148 = (idx < target->limit110) ? idx : 0u;
        Helper9283d0(target);
        return Helper9920a0(g_tag926900);
    }
}
