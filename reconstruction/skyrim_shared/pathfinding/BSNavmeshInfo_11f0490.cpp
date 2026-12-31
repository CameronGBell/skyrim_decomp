// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f0490 FindPreferredConnectedNavmeshInfosWithinRadiusVisitor::TraversePortal
// Difference, Append, SquaredDistance, kSkip, kEnter, info, index, result, a_first, a_second, a_x, a_y, a_z, a_list, a_info: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_4_o2.cpp:601 (CC0-1.0); the function of the same name has the same steps (found in a review after drafting; that file was not opened while drafting; nothing was adapted from it)
// Adapted bodies: none
#include "BSNavmeshInfo_11f0490.h"

namespace
{
// guess: what the walk does with the info behind a connection.
constexpr int kSkip = 0;
constexpr int kEnter = 1;

// The way from one point to another.
struct Difference : public NiPoint3
{
    // Sets the three parts.
    Difference(float a_x, float a_y, float a_z)
    {
        x = a_x;
        y = a_y;
        z = a_z;
    }
};

// The square of the distance between two points.
inline float SquaredDistance(const NiPoint3& a_first, const NiPoint3& a_second)
{
    const Difference way(a_first.x - a_second.x, a_first.y - a_second.y, a_first.z - a_second.z);
    return way.x * way.x + way.y * way.y + way.z * way.z;
}

// Puts an info at the end of the list.
inline void Append(NavmeshInfoList& a_list, const BSNavmeshInfo* a_info)
{
    const std::uint32_t index = a_list.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_list), a_list._capacity, sizeof(a_info));
    // NOTE: original does not test whether there was room
    a_list[index] = a_info;
}
}

// Lists the info behind a preferred connection and walks on from it, unless it is listed already or too far from the center.
int FindPreferredConnectedNavmeshInfosWithinRadiusVisitor::TraversePortal(const BSNavmeshInfo&, const BSNavmeshInfo& a_destInfo, bool a_isPreferred)
{
    int                  result = kSkip;
    const BSNavmeshInfo* info = &a_destInfo;
    if (a_isPreferred && pResults->Find(info) == NavmeshInfoList::kNotFound && !(SquaredDistance(a_destInfo.approxLocation, *pCenter) > fRadiusSquared)) {
        Append(*pResults, info);
        result = kEnter;
    }
    return result;
}
