// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1048a70 Function1048a70
// CI hash: 0x1048a70 ?Function1048a70@@YAXPEBUHost1048a70@@@Z
// Adapted bodies: none
// Function1048a70, Host1048a70, Interface1048a70, fallback_b0, primary_b8, unk00: GUESS(low) STANDIN
#include "FreeFunction_1048a70.h"

// Invokes virtual slot 0 on the primary interface when non-null, otherwise on the fallback interface when non-null.
void Function1048a70(const Host1048a70* a_host)
{
    Interface1048a70* target = a_host->primary_b8;
    if (!target)
    {
        target = a_host->fallback_b0;
    }
    if (target)
    {
        target->Slot000();
    }
}
