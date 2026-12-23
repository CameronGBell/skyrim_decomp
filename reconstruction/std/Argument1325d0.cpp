// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiations of the compiler's own standard library.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1325d0 std::function<void(Argument1325d0*)>::function
// CI hash: 0x1325d0 ??0?$function@$$A6AXPEAUArgument1325d0@@@Z@std@@QEAA@$$QEAV01@@Z
// 0x12a1170 std::function<void(Argument12a1170*)>::function
// CI hash: 0x12a1170 ??0?$function@$$A6AXPEAUArgument12a1170@@@Z@std@@QEAA@$$QEAV01@@Z
// 0x12a11f0 std::function<void(Argument12a11f0*)>::function
// CI hash: 0x12a11f0 ??0?$function@$$A6AXPEAUArgument12a11f0@@@Z@std@@QEAA@$$QEAV01@@Z
// 0x12abb60 std::function<void(Argument12abb60*)>::function
// CI hash: 0x12abb60 ??0?$function@$$A6AXPEAUArgument12abb60@@@Z@std@@QEAA@$$QEAV01@@Z
// 0x12bbe10 std::function<void(Argument12bbe10*)>::function
// CI hash: 0x12bbe10 ??0?$function@$$A6AXPEAUArgument12bbe10@@@Z@std@@QEAA@$$QEAV01@@Z
// 0x1334f70 std::function<void(Argument1334f70*)>::function
// CI hash: 0x1334f70 ??0?$function@$$A6AXPEAUArgument1334f70@@@Z@std@@QEAA@$$QEAV01@@Z
// Adapted bodies: none.
#include "Argument1325d0.h"

#include <functional>

// The constructor that takes over the function another object holds.
template std::function<void(Argument1325d0*)>::function(std::function<void(Argument1325d0*)>&&);
template std::function<void(Argument12a1170*)>::function(std::function<void(Argument12a1170*)>&&);
template std::function<void(Argument12a11f0*)>::function(std::function<void(Argument12a11f0*)>&&);
template std::function<void(Argument12abb60*)>::function(std::function<void(Argument12abb60*)>&&);
template std::function<void(Argument12bbe10*)>::function(std::function<void(Argument12bbe10*)>&&);
template std::function<void(Argument1334f70*)>::function(std::function<void(Argument1334f70*)>&&);
