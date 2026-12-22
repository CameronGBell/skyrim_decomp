// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0xa7f350 std::deque<>::_Growmap
// CI hash: 0xa7f350 ?_Growmap@?$deque@V?$function@$$A6AXPEAUStdElementa7f350@@@Z@std@@V?$allocator@V?$function@$$A6AXPEAUStdElementa7f350@@@Z@std@@@2@@std@@IEAAX_K@Z
#include "StdElementa7f350.h"

// Doubles the block table of a queue of callables.
template void std::deque<std::function<void(StdElementa7f350*)>>::_Growmap(std::size_t);
