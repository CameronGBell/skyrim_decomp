// Source exposure: mixed (the pinned image listing, public Fallout 4 sibling code and CrashLogger names via AllocLite_11b16f0.h).
// Code origin: adapted from the short overload in bsscaleform/AllocLite_11b16f0.h, defined out of line.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142122280.cpp:1
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11b1840 Scaleform::HeapPT::AllocLite_11b1840::pullBest
// CI hash: 0x11b1840 ?pullBest@AllocLite_11b1840@HeapPT@Scaleform@@QEAAPEAUDualTNode@23@_K@Z
// Adapted bodies: pullBest via AllocLite_11b16f0.h from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AllocLite_11b1840.h"

namespace Scaleform
{
namespace HeapPT
{
// Take the smallest available run that satisfies the request out of both indexes.
DualTNode* AllocLite_11b1840::pullBest(std::size_t a_blocks)
{
    DualTNode* best = SizeTree.PullBestGrEq(a_blocks);
    if (best) {
        AddrTree.Remove(best);
        FreeBlocks -= best->Size;
    }
    return best;
}
}
}
