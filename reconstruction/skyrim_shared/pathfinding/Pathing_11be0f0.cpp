// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB names, run-time type information and community names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11be0f0 BSPathing::MakeSimplePathFromPoints
// CI hash: 0x11be0f0 ?MakeSimplePathFromPoints@BSPathing@@QEBA_NAEBV?$BSTArray@VBSPathingLocation@@VBSScrapArrayAllocator@@@@AEAV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: BSPathing::MakeSimplePathFromPoints follows the sibling's function of the same name (CC0-1.0), corrected to the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_1_f4_mnipoint3copy-nipoint3ops-nipoint3.cpp:86
// BSPathing::MakeSimplePathFromPoints, arPoints, aspRetPath, count, i, prev, next, tangent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// built, context, smoothing: GUESS(low)
#include "Pathing_11be0f0.h"

// Makes a path that runs through the given locations in order. The tangent at each one follows from its two neighbours,
// or from itself and its one neighbour at the ends. False when there are fewer than two locations.
bool BSPathing::MakeSimplePathFromPoints(const BSTArray<BSPathingLocation, BSScrapArrayAllocator>& arPoints,
    BSTSmartPointer<BSPathingSolution>& aspRetPath) const
{
    AutoMemContext context(kMemContext4E);
    bool built = false;
    if (arPoints.QSize() > 1) {
        aspRetPath = new BSPathingSolution();
        aspRetPath->AddVirtualPathingNode(arPoints.QItems()[0]);

        const std::uint32_t count = arPoints.QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            const NiPoint3& next = arPoints.QItems()[i == count - 1 ? count - 1 : i + 1].location;
            const NiPoint3& prev = arPoints.QItems()[i == 0 ? 0 : i - 1].location;
            const float smoothing = g_pathTangentSmoothingSetting.data.f;
            NiPoint3 tangent;
            tangent.x = (next.x - prev.x) * smoothing;
            tangent.y = (next.y - prev.y) * smoothing;
            tangent.z = (next.z - prev.z) * smoothing;
            aspRetPath->AddPathingNode(arPoints.QItems()[i], tangent);
        }

        aspRetPath->AddVirtualPathingNode(arPoints.QItems()[arPoints.QSize() - 1]);
        aspRetPath->SetLoadedVirtualNodeIndices(0, 1);
        built = true;
    }
    return built;
}
