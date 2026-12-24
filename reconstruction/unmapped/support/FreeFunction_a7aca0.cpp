// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7aca0 Functiona7aca0
// Adapted bodies: none.
#include "FreeFunction_a7aca0.h"

// Move records into uninitialized storage and return the end of the new range.
Recorda7aca0* Functiona7aca0(Recorda7aca0* first, Recorda7aca0* end, Recorda7aca0* output)
{
    return std::uninitialized_copy(std::make_move_iterator(first),
                                   std::make_move_iterator(end), output);
}
