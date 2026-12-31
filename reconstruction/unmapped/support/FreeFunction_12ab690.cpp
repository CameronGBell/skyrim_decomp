// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names; the executable's RTTI; the executable's string data).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing and CrashLogger PDB names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12ab690 BSAsyncRequest::BSAsyncRequest
// CI hash: 0x12ab690 ??0BSAsyncRequest@@QEAA@$$QEAUAsyncOp@@$$QEAV?$function@$$A6AXXZ@std@@@Z
#include "FreeFunction_12ab690.h"

#include <utility>

BSAsyncRequest::BSAsyncRequest(AsyncOp&& aOperation, std::function<void()>&& aCallback)
    : BSAsyncRequestBase(std::move(aOperation)),
      callback(std::move(aCallback))
{
}
