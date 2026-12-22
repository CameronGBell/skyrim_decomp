// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList, ExtraDataList::SetScale: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x160c70 ExtraDataList::SetScale
#include "ExtraDataList_160c70.h"

// Updates, removes, or allocates the scale extra data entry under memory context 0x61 and a write lock.
void ExtraDataList::SetScale(float scale)
{
    ScaleMemContextGuard memGuard(0x61);
    ExtraScaleWriteGuard lockGuard(&lock18);

    ExtraScaleNode* extra = GetByType(0x2F);
    if (extra)
    {
        if (scale == 1.0f)
        {
            Remove(extra, true);
        }
        else
        {
            extra->scale10 = scale;
        }
    }
    else if (scale != 1.0f)
    {
        ExtraScaleNode* created = new ExtraScaleNode(scale);
        Add(created);
    }
}
