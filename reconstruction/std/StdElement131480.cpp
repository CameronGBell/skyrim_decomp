// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x131480 std::vector<>::push_back
// CI hash: 0x131480 ?push_back@?$vector@V?$function@$$A6AXPEAUStdElement131480@@@Z@std@@V?$allocator@V?$function@$$A6AXPEAUStdElement131480@@@Z@std@@@2@@std@@QEAAXAEBV?$function@$$A6AXPEAUStdElement131480@@@Z@2@@Z
#include "StdElement131480.h"

// Appends a copy of the callable.
template void std::vector<std::function<void(StdElement131480*)>>::push_back(const std::function<void(StdElement131480*)>&);
