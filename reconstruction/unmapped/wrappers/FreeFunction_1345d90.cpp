// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1345d90 Function1345d90
// CI hash: 0x1345d90 ?Function1345d90@@YAPEAUHost1345d90@@PEAU1@@Z
// Adapted bodies: none
// Function1345d90, Host1345d90, f00, f08, f10, f18, f20, f28, unk30, f50, f58, f60, f68, unk70, f80: GUESS(low) STANDIN
#include "FreeFunction_1345d90.h"

// Clears eleven 64-bit host fields to zero and returns the host pointer.
Host1345d90* Function1345d90(Host1345d90* a_host)
{
    a_host->f00 = 0;
    a_host->f08 = 0;
    a_host->f10 = 0;
    a_host->f18 = 0;
    a_host->f20 = 0;
    a_host->f28 = 0;
    a_host->f50 = 0;
    a_host->f58 = 0;
    a_host->f60 = 0;
    a_host->f68 = 0;
    a_host->f80 = 0;
    return a_host;
}
