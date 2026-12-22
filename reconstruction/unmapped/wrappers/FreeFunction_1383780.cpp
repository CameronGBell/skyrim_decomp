// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1383780 Function1383780
// CI hash: 0x1383780 ?Function1383780@@YAPEAUHost1383780@@PEAU1@@Z
// Adapted bodies: none
// Function1383780, Host1383780, unk00, f08, f10, unk11, f818, f820, unk821, f920, unk922, f928: GUESS(low) STANDIN
#include "FreeFunction_1383780.h"

// Clears six host fields to zero and returns the host pointer.
Host1383780* Function1383780(Host1383780* a_host)
{
    a_host->f08 = 0;
    a_host->f10 = 0;
    a_host->f818 = 0;
    a_host->f820 = 0;
    a_host->f920 = 0;
    a_host->f928 = 0;
    return a_host;
}
