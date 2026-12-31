// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the function has the form of the merged 0x1394c90.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1394b30 CaptureCallable1394b30::CopyTo
// CI hash: 0x1394b30 ?CopyTo@CaptureCallable1394b30@@UEBA?AV?$UniquePtr@VCallableInterface1394b30@@@bnet@@PEAX_K@Z
// Adapted bodies: none
#include "CaptureCallable1394b30.h"

// Makes a new callable with a copy of the function object.
bnet::UniquePtr<CallableInterface1394b30> CaptureCallable1394b30::CopyTo(void* a_storage, std::size_t a_size) const
{
    return MakeCallable_138c180(CapturedFunction1394b30(function), a_storage, a_size);
}
