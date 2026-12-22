// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x118baf0 Function118baf0
// CI hash: 0x118baf0 ?Function118baf0@@YAXPEAUHost118baf0@@PEAX@Z
// Adapted bodies: none
// Function118baf0, Host118baf0, SubA118baf0, SubB118baf0, sub534, sub7d8, value, unk00, unk538, Callee118fb60: GUESS(low) STANDIN
#include "FreeFunction_118baf0.h"

// Forwards two embedded host subobjects along with the second argument.
void Function118baf0(Host118baf0* a_host, void* a_arg)
{
    Callee118fb60(&a_host->sub7d8, a_arg, &a_host->sub534);
}
