// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x65a210 Function65a210
// CI hash: 0x65a210 ?Function65a210@@YAXPEBUHost65a210@@@Z
// Adapted bodies: none
// Function65a210, Host65a210, Mgr65a210, Callee65a210, unk00, f16, f100, g_flagA_65a210, g_flagB_65a210, g_mgr_65a210, g_val_65a210: GUESS(low) STANDIN
#include "FreeFunction_65a210.h"

// Calls the target helper with the global float when state flags permit and mgr->f100 is non-null.
void Function65a210(const Host65a210* a_host)
{
    if ((!g_flagA_65a210 || g_flagB_65a210) && a_host->f16 == 0)
    {
        void* target = g_mgr_65a210->f100;
        if (target)
        {
            Callee65a210(target, g_val_65a210);
        }
    }
}
