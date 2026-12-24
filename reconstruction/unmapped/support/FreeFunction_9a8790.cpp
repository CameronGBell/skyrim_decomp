// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x9a8790 Function9a8790
// CI hash: 0x9a8790 Function9a8790
// Adapted bodies: none.
#include "FreeFunction_9a8790.h"

// Select a mode from the setting and apply the optional configuration.
extern "C" void Function9a8790(Context_9a8790* context)
{
    select_9a8790(g_manager_9a8790, context->settings->value == 0.0 ? 2 : 4);
    update_9a8790(g_manager_9a8790);
    if (g_enabled_9a8790) {
        configure_9a8790(g_manager_9a8790, &g_source_9a8790->settings, 2, 12);
    }
    finish_9a8790(g_sink_9a8790);
}
