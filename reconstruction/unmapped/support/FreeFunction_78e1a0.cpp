// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x78e1a0 Function78e1a0
// CI hash: 0x78e1a0 ?Function78e1a0@@YAXPEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_78e1a0.h"

// Apply a changed selection and refresh the owner.
void Function78e1a0(void* owner, unsigned index)
{
    if (index != Current78e1a0(g_manager78e1a0)) {
        Select78e1a0(&g_manager78e1a0->record->selection, static_cast<unsigned short>(index));
        Refresh78e1a0(owner, true);
    }
}
