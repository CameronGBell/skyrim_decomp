// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// SPDX-License-Identifier: CC0-1.0
// 0x131df0 std::vector<>::_Umove
// CI hash: 0x131df0 ?_Umove@?$vector@V?$function@$$A6AXPEAUStdCallback131df0@@@Z@std@@V?$allocator@V?$function@$$A6AXPEAUStdCallback131df0@@@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AXPEAUStdCallback131df0@@@Z@2@PEAV32@00@Z
// Adapted bodies: none
#include "StdCallback131df0.h"

#include <vector>

// Move-constructs a range of callbacks into raw storage and returns the new end.
template std::function<void(StdCallback131df0*)>* std::vector<std::function<void(StdCallback131df0*)>>::_Umove(
    std::function<void(StdCallback131df0*)>*,
    std::function<void(StdCallback131df0*)>*,
    std::function<void(StdCallback131df0*)>*);
