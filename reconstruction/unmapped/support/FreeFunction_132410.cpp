// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations
// SPDX-License-Identifier: CC0-1.0
// 0x132410 Function132410
// CI hash: 0x132410 ?Function132410@@YAXAEAUFuncArray132410@@$$QEAV?$function@$$A6AXPEAUFuncArg132410@@@Z@std@@@Z
// Adapted bodies: none
#include "FreeFunction_132410.h"

#include <new>
#include <utility>

// Appends by move construction at the end of the array.
void Function132410(FuncArray132410& array, std::function<void(FuncArg132410*)>&& value)
{
    ::new (static_cast<void*>(array.last)) std::function<void(FuncArg132410*)>(std::move(value));
    ++array.last;
}
