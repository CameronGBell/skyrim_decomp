// Source exposure: mixed (the pinned image listing, community, CrashLogger and sibling symbol names through project headers).
// Code origin: original reconstruction using the control block pattern in RefCountObj12c1750.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: control block construction follows RefCountObj12c1750.cpp (project, CC0-1.0).
// 0x12c2230 CreateContentState12c2230
// CI hash: 0x12c2230 ?CreateContentState12c2230@@YA?AUContentOwner12c2230@@V?$function@$$A6AXI_KAEBVUserContent12c2190@@@Z@std@@@Z
#include "FreeFunction_12c2230.h"

// Create a shared state for a content callback and return the owning pair.
ContentOwner12c2230 CreateContentState12c2230(ContentCallback12c2230 a_callback)
{
    return ContentOwner12c2230(a_callback);
}
