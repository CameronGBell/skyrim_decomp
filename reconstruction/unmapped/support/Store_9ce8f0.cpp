// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9ce8f0 SkyrimScript::Store::~Store
// CI hash: 0x9ce8f0 ??1Store@SkyrimScript@@UEAA@XZ
// Adapted bodies: none
#include "Store_9ce8f0.h"

// Closes the file that is still open; the name, the stream and the base are released after that.
SkyrimScript::Store::~Store()
{
    Close();
}
