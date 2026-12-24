// CI hash: 0x1012ed0 ?Function1012ed0@@YAXXZ
// Source exposure: mixed (the pinned image listing; community declarations for member names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x1012ed0 Function1012ed0
#include "FreeFunction_1012ed0.h"

// Creates the pool of occlusion queries.
void Function1012ed0()
{
    for (std::uint32_t i = 0; i < kQueryCount; ++i)
    {
        D3D11_QUERY_DESC desc{ kOcclusionQuery, 0 };
        g_device1012ed0->CreateQuery(&desc, &g_occlusionQueries[i]);
    }
}
