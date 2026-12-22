// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1288f80 Function1288f80
// Adapted bodies: none
#include "FreeFunction_1288f80.h"

// Invokes Function10d6a0 on field48 and field38 for each entry in [begin00, end08).
void Function1288f80(Span1288f80* a_span)
{
    Entry1288f80* const end = a_span->end08;
    for (Entry1288f80* it = a_span->begin00; it != end; ++it) {
        Function10d6a0(&it->field48);
        Function10d6a0(&it->field38);
    }
}
