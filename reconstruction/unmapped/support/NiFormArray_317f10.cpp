// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x317f10 NiFormArray::RegisterDefaultTarget
// Adapted bodies: none.
#include "NiFormArray_317f10.h"

// Lazily look up or create the default camera path form 0x16 and append it when newly created.
void NiFormArray::RegisterDefaultTarget()
{
    if (g_defaultCameraPath == nullptr) {
        g_defaultCameraPath = dynamic_cast<BGSCameraPath*>(LookupFormByID(0x16u));
        if (g_defaultCameraPath == nullptr) {
            g_defaultCameraPath = new BGSCameraPath();
            g_defaultCameraPath->SetFormID(0x16u, true);
            g_defaultCameraPath->SetEditorID(g_defaultCameraPathEditorId);
            SetAtGrow(count14, g_defaultCameraPath);
        }
    }
}
