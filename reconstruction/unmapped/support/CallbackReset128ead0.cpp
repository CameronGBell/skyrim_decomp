// Source exposure: mixed (this project's units of the callables; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callables are those of the merged Callable128b700.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x128ead0 CallbackReset128ead0::ClearCheckHandler
// CI hash: 0x128ead0 ?ClearCheckHandler@CallbackReset128ead0@@SAXXZ
#include "CallbackReset128ead0.h"

#include <utility>

// Puts an empty handler in the place of the one for failed checks.
void CallbackReset128ead0::ClearCheckHandler()
{
    Callable128b700<Signature128e7e0> none;
    g_failureFunction3351420 = std::move(none);
}
