// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x65d070 Function65d070
// Adapted bodies: none.
#include "FreeFunction_65d070.h"

// Configure the optional object, run three manager passes and finalize if the manager remains present.
void Function65d070()
{
    begin_65d070();
    prepare_65d070();
    if (g_optional_65d070) {
        configure_65d070(g_optional_65d070, true, true);
    }

    update_65d070(current_65d070());
    firstPass_65d070(g_manager_65d070);
    secondPass_65d070(g_manager_65d070);
    thirdPass_65d070(g_manager_65d070);
    complete_65d070();
    flush_65d070();

    if (g_manager_65d070) {
        finish_65d070(g_manager_65d070);
    }
}
