// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates, compared members listed below
// SPDX-License-Identifier: CC0-1.0
// 0x132010 std::_Uninitialized_move
// CI hash: 0x132010 ??$_Uninitialized_move@PEAV?$function@$$A6AXPEAUStdCallback132010@@@Z@std@@PEAV12@V?$allocator@V?$function@$$A6AXPEAUStdCallback132010@@@Z@std@@@2@@std@@YAPEAV?$function@$$A6AXPEAUStdCallback132010@@@Z@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXPEAUStdCallback132010@@@Z@std@@@0@@Z
// Adapted bodies: none
#include "StdCallback132010.h"

#include <memory>

// Move-constructs a range of callbacks into raw storage through the allocator and returns the new end.
template std::function<void(StdCallback132010*)>* std::_Uninitialized_move(
    std::function<void(StdCallback132010*)>* const,
    std::function<void(StdCallback132010*)>* const,
    std::function<void(StdCallback132010*)>*,
    std::allocator<std::function<void(StdCallback132010*)>>&);
