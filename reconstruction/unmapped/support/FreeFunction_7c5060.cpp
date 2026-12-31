// Source exposure: mixed (pinned image and included community, CrashLogger and sibling declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x7c5060 CreateManager7c5060
// CI hash: 0x7c5060 ?CreateManager7c5060@@YAXXZ
#include "FreeFunction_7c5060.h"

// Install the manager while its allocation context is active.
void CreateManager7c5060()
{
    constexpr unsigned kContext = 89;
    DialogueMemCtxGuard context(kContext);
    gManager7c5060 = new Manager7c5060;
}
