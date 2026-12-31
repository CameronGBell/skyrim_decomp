// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; executable RTTI, CommonLibSSE-NG declarations and bodies, sibling wrapper code, CrashLogger PDB names and 2013 map names through hkpMoppCodeBuffer_112b0e0.h and hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112b050 Owner_112b050::~Owner_112b050
// Adapted bodies: none.
#include "Owner_112b050.h"

// Release the separate allocation before the array destroys its own storage.
Owner_112b050::~Owner_112b050()
{
    if (block) {
        hkMemUtil::bufFree(block);
    }
}
