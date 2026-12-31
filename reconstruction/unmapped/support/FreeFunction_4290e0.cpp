// Source exposure: mixed (the executable's run-time type information and community declarations through the included EntryDB_246390.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4290e0 ReleaseFaceGenEntries_4290e0
// ReleaseFaceGenEntries_4290e0: declared and labelled in the unit header
#include "FreeFunction_4290e0.h"

// Releases the unused entries of both databases of face parts.
void ReleaseFaceGenEntries_4290e0(bool a_all)
{
    g_triDatabase_4290e0->ReleaseEntries(a_all);
    g_faceDatabase_4290e0->ReleaseEntries(a_all);
}
