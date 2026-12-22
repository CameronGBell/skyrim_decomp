// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfcc500 Functionfcc500::~Functionfcc500
// CI hash: 0xfcc500 ??1Functionfcc500@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_fcc500.h"

// Release a present item after ensuring the manager is initialized.
Functionfcc500::~Functionfcc500()
{
    if (void* item = stored) {
        if (g_statefcc500 != 2)
            Initializefcc500(&g_managerfcc500, &g_statefcc500);
        Releasefcc500(&g_managerfcc500, item, true);
    }
}
