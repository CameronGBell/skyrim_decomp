// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0xa7ef90 std::deque<>::_Growmap
// CI hash: 0xa7ef90 ?_Growmap@?$deque@PEAUStdElementa7ef90@@V?$allocator@PEAUStdElementa7ef90@@@std@@@std@@IEAAX_K@Z
#include "StdElementa7ef90.h"

// Doubles the block table of a queue of pointers.
template void std::deque<StdElementa7ef90*>::_Growmap(std::size_t);
