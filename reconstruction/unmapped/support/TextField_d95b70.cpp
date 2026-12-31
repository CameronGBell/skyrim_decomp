// Source exposure: mixed (project headers with community declarations and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xd95b70 TextField_d95b70::InitializeText
// CI hash: 0xd95b70 ?InitializeText@TextField_d95b70@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// Adapted bodies: none
#include "TextField_d95b70.h"

// Load the initial text unless a script variable already defines it.
void TextField_d95b70::InitializeText()
{
    if (definition->initialText.GetLength()) {
        bool found = false;
        if (variable->size) {
            auto* env = GetEnvironment();
            if (env) {
                GASValue result;
                found = env->GetVariable(&variable, &result, 0, nullptr, nullptr, 0);
            }
        }
        if (!found) {
            SetText(definition->initialText.c_str(), IsHtml(), true);
            UpdateLayout();
        }
    } else {
        SetText(g_emptyText_d95b70, IsHtml(), false);
    }
    ReadVariable();
    document->Refresh();
    OnEvent(GFxEventId(1));
    if (!geometry) {
        SetGeometry(Geometry_d95b70(), true);
    }
}
