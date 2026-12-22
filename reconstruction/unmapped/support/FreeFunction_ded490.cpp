// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xded490 Functionded490
// CI hash: 0xded490 ?Functionded490@@YAXPEAURouter_ded490@@PEAXF11H@Z
// Adapted bodies: none.
#include "FreeFunction_ded490.h"

// Forward events five and six with the router's current flag.
void Functionded490(Router_ded490* router, void* source, short value, void* context, void* data, int event)
{
    auto* receiver = router->receiver;
    if (!receiver)
        return;

    if (event == 5)
        receiver->first(source, value, context, data, router->flag);
    else if (event == 6)
        receiver->second(source, value, context, data, router->flag);
}
