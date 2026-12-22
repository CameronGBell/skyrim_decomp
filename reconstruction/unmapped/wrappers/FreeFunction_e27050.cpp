// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe27050 Functione27050
// CI hash: 0xe27050 ?Functione27050@@YAXPEAUHoste27050@@@Z
// Adapted bodies: none
// Functione27050, Hoste27050, x_c, y_10, x_14, y_18, unk00, Calleee260f0: GUESS(low) STANDIN
#include "FreeFunction_e27050.h"

// Forwards the x and y deltas with zero when either coordinate differs from its previous value.
void Functione27050(Hoste27050* a_host)
{
    if (a_host->x_14 != a_host->x_c || a_host->y_18 != a_host->y_10)
    {
        Calleee260f0(a_host, a_host->x_c - a_host->x_14, a_host->y_10 - a_host->y_18, 0u);
    }
}
