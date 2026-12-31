// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the merged unit of 0xe887f0; the pinned image listing).
// Code origin: adapted from the merged unit StrokerAA_e887f0.cpp (the vertex steps of calcButtCap and the mesh part of calcMiterJoin, both adapted from the sibling there), in the order of the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe88c40 Scaleform::Render::StrokerAA::calcStraightJoin
// CI hash: 0xe88c40 ?calcStraightJoin@StrokerAA@Render@Scaleform@@QEAAXAEBUStrokeVertex@23@0MAEBUWidthsType@123@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_b_o2.cpp:361 calcButtCap (through the merged unit; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_c_o2.cpp:498 calcMiterJoin (through the merged unit; CC0-1.0)
// Adapted bodies: calcStraightJoin, from calcButtCap and calcMiterJoin
// dx, dy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit
// solidL, solidR, totalL, totalR: GUESS(low); as in the merged unit
// offsetSolidL, offsetSolidR, offsetTotalL, offsetTotalR, a_v0, a_v1, a_len, a_widths: GUESS(low); names chosen here
#include "StrokerAA_e88c40.h"

namespace Scaleform
{
    namespace Render
    {
        // Puts the vertices of both sides on a line across the second point and joins them to the last ones.
        void StrokerAA::calcStraightJoin(const StrokeVertex& a_v0, const StrokeVertex& a_v1, float a_len, const WidthsType& a_widths)
        {
            float dx = (a_v1.y - a_v0.y) / a_len;
            float dy = (a_v0.x - a_v1.x) / a_len;

            Point offsetSolidL = {dx * a_widths.solidWidthL, dy * a_widths.solidWidthL};
            Point offsetSolidR = {dx * a_widths.solidWidthR, dy * a_widths.solidWidthR};
            Point offsetTotalL = {dx * a_widths.totalWidthL, dy * a_widths.totalWidthL};
            Point offsetTotalR = {dx * a_widths.totalWidthR, dy * a_widths.totalWidthR};

            std::uint32_t solidL = addVertex(a_v1.x - offsetSolidL.x, a_v1.y - offsetSolidL.y, StyleLeft);
            std::uint32_t totalL = a_widths.aaFlagL ? addVertex(a_v1.x - offsetTotalL.x, a_v1.y - offsetTotalL.y, kTransparent) : solidL;
            std::uint32_t solidR = a_widths.solidFlag ? addVertex(a_v1.x + offsetSolidR.x, a_v1.y + offsetSolidR.y, StyleRight) : solidL;
            std::uint32_t totalR = a_widths.aaFlagR ? addVertex(a_v1.x + offsetTotalR.x, a_v1.y + offsetTotalR.y, kTransparent) : solidR;

            if (a_widths.solidFlagL || a_widths.solidFlagR) {
                addTriangle(SolidL, solidR, solidL);
                addTriangle(SolidL, SolidR, solidR);
            }
            if (a_widths.aaFlagL) {
                addTriangle(TotalL, SolidL, solidL);
                addTriangle(TotalL, solidL, totalL);
            }
            if (a_widths.aaFlagR) {
                addTriangle(SolidR, totalR, solidR);
                addTriangle(SolidR, TotalR, totalR);
            }

            SolidL = solidL;
            SolidR = solidR;
            TotalL = totalL;
            TotalR = totalR;
        }
    }
}
