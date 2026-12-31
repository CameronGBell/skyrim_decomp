// Source exposure: mixed (this project's units of the callables; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callables are those of the merged Callable128b700.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x128d6b0 CallbackReset128d6b0::ClearLogHandler
// CI hash: 0x128d6b0 ?ClearLogHandler@CallbackReset128d6b0@@SAXXZ
#include "CallbackReset128d6b0.h"

#include <utility>

// Puts an empty handler in the place of the one for the log, and turns the log off.
void CallbackReset128d6b0::ClearLogHandler()
{
    {
        Callable128b700<Signature128b700> none;
        g_logSink3351380 = std::move(none);
    }
    g_enabled_3351350 = 0;
}
