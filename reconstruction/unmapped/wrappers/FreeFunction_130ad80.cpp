// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x130ad80 Function130ad80
// CI hash: 0x130ad80 ?Function130ad80@@YA_NPEBUHost130ad80@@@Z
// Adapted bodies: none
// Function130ad80, Host130ad80, b10, e18, unk20, b28, e30, unk00: GUESS(low) STANDIN
#include "FreeFunction_130ad80.h"

// Checks whether both pointer ranges on the host are empty.
bool Function130ad80(const Host130ad80* a_host)
{
    return a_host->b10 == a_host->e18 && a_host->b28 == a_host->e30;
}
