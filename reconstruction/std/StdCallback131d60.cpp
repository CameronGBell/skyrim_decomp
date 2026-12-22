// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// SPDX-License-Identifier: CC0-1.0
// 0x131d60 std::vector<>::_Umove_if_noexcept
// CI hash: 0x131d60 ?_Umove_if_noexcept@?$vector@V?$function@$$A6AXPEAUStdCallback131d60@@@Z@std@@V?$allocator@V?$function@$$A6AXPEAUStdCallback131d60@@@Z@std@@@2@@std@@AEAAXPEAV?$function@$$A6AXPEAUStdCallback131d60@@@Z@2@00@Z
// Adapted bodies: none
#include "StdCallback131d60.h"

#include <vector>

// Copy-constructs a range of callbacks into new storage during a vector reallocation.
template void std::vector<std::function<void(StdCallback131d60*)>>::_Umove_if_noexcept(
    std::function<void(StdCallback131d60*)>*,
    std::function<void(StdCallback131d60*)>*,
    std::function<void(StdCallback131d60*)>*);
