// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa00380 Functiona00380
// CI hash: 0xa00380 ?Functiona00380@@YAXPEAUReportera00380@@IPEAX1I@Z
// Adapted bodies: none.
#include "FreeFunction_a00380.h"

// Report a missing target or invalid mode and forward valid requests to the manager.
void Functiona00380(Reportera00380* reporter, unsigned id, void* source, void* target, unsigned mode)
{
    if (target) {
        if (mode >= 3) {
            reporter->report(g_invalida00380, id, 2);
        } else {
            dispatcha00380(managera00380, source, target, mode);
        }
    } else {
        reporter->report(g_missinga00380, id, 2);
    }
}
