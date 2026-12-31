// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community headers and sibling sources through the included headers; Fallout 4 sibling declarations looked at after drafting, named below).
// Code origin: original reconstruction from the pinned image listing; the class layouts follow the labelled sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11e6050 BSNavmesh::RemoveObstacleAt
// CI hash: 0x11e6050 ?RemoveObstacleAt@BSNavmesh@@QEAA_NIPEAX@Z
// kNavmeshContext, kExpectedObstacles, kBeforeFirst, depth, editor, undo, removed, index, triangle: GUESS(low)
// Adapted bodies: none
#include "BSNavmesh_11e6050.h"

// The allocation context of navigation mesh edits.
constexpr std::uint32_t kNavmeshContext = 0x4C;

// The room made for obstacles that have to be cut in again.
constexpr std::uint32_t kExpectedObstacles = 100;

// The place before the first entry of the obstacle list.
constexpr std::uint32_t kBeforeFirst = 0xFFFFFFFF;

// Undoes one obstacle edit. When a newer edit builds on the same triangles, all newer edits are undone first, and those
// that were still applied are made again.
bool BSNavmesh::RemoveObstacleAt(std::uint32_t a_index, void* a_context)
{
    AutoMemContext context(kNavmeshContext);
    BSNavmeshObstacleUndoData* const undo = obstacles[a_index].get();

    if (a_index == obstacles.size() - 1) {
        // Nothing was built on the newest obstacle.
        NavmeshObstacleEditor11e6050 editor;
        if (undo->state == BSNavmeshObstacleUndoData::State::kApplied) {
            editor.Restore(this, undo, a_context);
        }
        editor.TakeBack(this, undo);
        EraseUndoData(a_index);
    } else {
        std::uint32_t depth = 0;
        for (std::uint32_t i = 0; i < undo->coveredTriangles.size(); ++i) {
            const BSNavmeshTriangle& triangle = triangles[undo->coveredTriangles[i]];
            depth = depth > triangle.ObstacleDepth() ? depth : triangle.ObstacleDepth();
        }
        for (std::uint32_t i = 0; i < undo->changedTriangles.size(); ++i) {
            const BSNavmeshTriangle& triangle = triangles[undo->changedTriangles[i].triangle];
            depth = depth > triangle.ObstacleDepth() ? depth : triangle.ObstacleDepth();
        }

        if (depth == 0) {
            // No later obstacle touches these triangles. The added ones stay in the mesh until the newer obstacles are gone.
            NavmeshObstacleEditor11e6050 editor;
            if (undo->state == BSNavmeshObstacleUndoData::State::kApplied) {
                editor.Restore(this, undo, a_context);
            }
        } else {
            BSScrapArray<NiPointer<BSNavmeshObstacleData>> removed(kExpectedObstacles);
            NavmeshObstacleEditor11e6050 editor;

            // Take out this obstacle and all newer ones, the newest first.
            std::uint32_t index = obstacles.size() - 1;
            for (; index != a_index - 1; --index) {
                if (obstacles[index]->state == BSNavmeshObstacleUndoData::State::kApplied) {
                    editor.Restore(this, obstacles[index].get(), a_context);
                    if (index > a_index) {
                        removed.Add(obstacles[index]->obstacle);
                    }
                }
                editor.TakeBack(this, obstacles[index].get());
                EraseUndoData(index);
            }

            // Older obstacles that only waited for the newer ones can go now.
            for (; index != kBeforeFirst && obstacles[index]->state == BSNavmeshObstacleUndoData::State::kPending; --index) {
                editor.TakeBack(this, obstacles[index].get());
                EraseUndoData(index);
            }

            for (std::uint32_t i = 0; i < removed.size(); ++i) {
                editor.Apply(this, removed[i], a_context);
            }
        }
    }
    return true;
}
