// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5cffa0 Function5cffa0
// Adapted bodies: none.
#include "FreeFunction_5cffa0.h"

// Accept an eligible candidate by kind, applying the exclusion only for a wildcard.
bool Function5cffa0(const Filter_5cffa0* filter, Candidate_5cffa0* candidate)
{
    if (!candidate || !eligible_5cffa0(candidate))
        return false;

    const unsigned value = candidate->table_5cffa0->kind_5cffa0(candidate);
    const unsigned wanted = filter->include_5cffa0 == 255 ? 14 : filter->include_5cffa0;
    const unsigned blocked = filter->exclude_5cffa0 == 255 ? 14 : filter->exclude_5cffa0;
    return value == wanted || (wanted == 14 && value != blocked);
}
