// Source exposure: mixed (merged units of this project: the included headers, labelled there; the pinned image listing; FO4 sibling: only the origin check's report, its file was not opened).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x123b640 BSPathSmootherPOVSearch::Function123b640
// CI hash: 0x123b640 ?Function123b640@BSPathSmootherPOVSearch@@QEAA_NXZ
// Adapted bodies: none known. The origin check reports SqrDistance as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_c_f2_mnipoint3copy-nipoint3ops.cpp:168 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_c_f2_mnipoint3copy-nipoint3ops.cpp:168 resembles SqrDistance (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathSmootherPOVSearch::Function123b640, kRoundObstacle, kPassageMargin, kObstacleMargin, SqrDistance, a_left, a_right, way, blocked, passage, sqrPassage, first, second, obstacles, covered, obstacle, reach, sqrReach, i, j: GUESS(low)
// Every other name comes from an included header and is labelled there.
#include "BSPathSmootherPOVSearch_123b640.h"

namespace
{
    // guess: the kind of a round obstacle.
    constexpr std::uint32_t kRoundObstacle = 5;
    // What a passage needs beside twice the agent's radius.
    constexpr float kPassageMargin = 10.0f;
    // What has to stay free between the agent and an obstacle.
    constexpr float kObstacleMargin = 5.0f;

    // The squared distance of two points.
    inline float SqrDistance(const NiPoint3& a_left, const NiPoint3& a_right)
    {
        const NiPoint3 way = a_left - a_right;
        return way.x * way.x + way.y * way.y + way.z * way.z;
    }
}

// Closes the portals that the agent does not fit through: those that are too narrow, and those whose two ends both lie too near to one obstacle. Returns true when there is one.
bool BSPathSmootherPOVSearch::Function123b640()
{
    bool blocked = false;
    const float passage = agent->radius * 2.0f + kPassageMargin;
    const float sqrPassage = passage * passage;
    for (std::uint32_t i = 0; i < portals->QSize(); ++i) {
        NiPoint3 first;
        NiPoint3 second;
        (*portals)[i].navmesh->Function11df7f0((*portals)[i].triangle, (*portals)[i].edge, first, second);
        if (SqrDistance(first, second) < sqrPassage) {
            closedPortals->AddUnique((*portals)[i]);
            blocked = true;
        } else {
            const POVItemArray_123bfb0& obstacles = arrays[2];
            bool covered = false;
            for (std::uint32_t j = 0; !covered && j < obstacles.count; ++j) {
                const POVItem_123bfb0* obstacle = obstacles.data[j];
                if (obstacle->kind == kRoundObstacle) {
                    const float reach = agent->radius + obstacle->radius + kObstacleMargin;
                    const float sqrReach = reach * reach;
                    if (SqrDistance(first, obstacle->center) < sqrReach && SqrDistance(second, obstacle->center) < sqrReach) {
                        closedPortals->AddUnique((*portals)[i]);
                        blocked = true;
                        covered = true;
                    }
                }
            }
        }
    }
    return blocked;
}
