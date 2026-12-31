// Source exposure: mixed (the sibling decompilation: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; main's headers, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: TESObjectCELL_2c4400.h, skyrim_shared/world/TESObjectCELL.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2c4400 TESObjectCELL::Function2c4400
// CI hash: 0x2c4400 ?Function2c4400@TESObjectCELL@@QEAA_NAEBVNiPoint3@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_c_f2.cpp:14
// Adapted bodies: TESObjectCELL::Function2c4400, from src/f4staging/f4blk_1403b0000_c_f2.cpp (0x1403bc730) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESObjectCELL_2c4400.h"

// Returns true when a segment from start to end stays in the own cell at either end or crosses the cell rectangle between them.
bool TESObjectCELL::Function2c4400(const NiPoint3& start, const NiPoint3& end)
{
    int cellX;
    int cellY;
    if (!(cellFlags & kInteriorFlag) && cellData.exterior) {
        cellX = cellData.exterior->cellX;
        cellY = cellData.exterior->cellY;
    } else {
        cellX = 0;
        cellY = 0;
    }
    if (ToCellIndex_2c4400(start.x) == cellX && ToCellIndex_2c4400(start.y) == cellY) {
        return true;
    }
    if (ToCellIndex_2c4400(end.x) == cellX && ToCellIndex_2c4400(end.y) == cellY) {
        return true;
    }
    NiPoint3 hit(0.0f, 0.0f, 0.0f);
    GridRect rect;
    rect.left = cellX << kCellShift;
    rect.bottom = cellY << kCellShift;
    rect.right = rect.left + kCellSize;
    rect.top = rect.bottom + kCellSize;
    if (!FunctionFccc30(&rect, const_cast<NiPoint3*>(&start), const_cast<NiPoint3*>(&end), &hit.x)) {
        return false;
    }
    if (IsBetween_2c4400(hit.x, end.x, start.x)) {
        if (IsBetween_2c4400(hit.y, end.y, start.y)) {
            return true;
        }
    }
    return false;
}
