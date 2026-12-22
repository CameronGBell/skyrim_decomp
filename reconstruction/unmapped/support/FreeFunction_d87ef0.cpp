// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd87ef0 Functiond87ef0
// Adapted bodies: none.
#include "FreeFunction_d87ef0.h"

// Apply an available type 27 object or reset and activate the state.
void Functiond87ef0(Requestd87ef0* request)
{
    auto* view = request->view;
    if (view && view->methods->kind(view) == 27) {
        view = request->view;
        if (!view->methods->blocked(view)) {
            Applyd87ef0(request->state, static_cast<Completed87ef0*>(request->view));
            return;
        }
    }
    auto* state = request->state;
    Resetd87ef0(state);
    state->active = true;
}
