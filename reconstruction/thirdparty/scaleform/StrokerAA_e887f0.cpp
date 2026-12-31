// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe887f0 Scaleform::Render::StrokerAA::calcButtCap
// 0xe89ca0 Scaleform::Render::StrokerAA::calcMiterJoin
// 0xe87db0 Scaleform::Render::StrokerAA::calcCutJoin
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_b_o2.cpp:361
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_c_o2.cpp:498
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_b_o2.cpp:116
// Adapted bodies: calcButtCap, calcMiterJoin, calcCutJoin, SwapElements and Interpolate, from the sibling files above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// solidWidthL, solidWidthR, totalWidthL, totalWidthR, aaFlagL, aaFlagR: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SwapElements, T, temp, Interpolate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// dx, dy, dxSolidL, dySolidL, dxSolidR, dySolidR, dxTotalL, dyTotalL, dxTotalR, dyTotalR: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// buttSolidL, buttSolidR, buttTotalL, buttTotalR: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// split, solidX, solidY, startX, startY, excess, fringeFactor, fringeSpan: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// solidXL, solidYL, solidXR, solidYR, totalXL, totalYL, totalXR, totalYR, totalX, totalY, solidL, solidR, totalL, totalR, solidFactor, solidSpan: GUESS(low); names chosen here
// a_v0, a_v1, a_len, a_widths, a_endFlag, a_vertex, a_join, a_joinType: GUESS(low); names chosen here
// dxCap, dyCap, a_first, a_second, a_start, a_end, a_factor: GUESS(low); names chosen here
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp:3917 resembles Interpolate (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/speedtree/leafgeometry_ob1_variant.cpp:839 resembles Interpolate (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "StrokerAA_e887f0.h"

namespace
{
    // Exchanges two values.
    template <class T>
    inline void SwapElements(T& a_first, T& a_second)
    {
        T temp = a_first;
        a_first = a_second;
        a_second = temp;
    }

    // The value a given part of the way from one number to another.
    inline float Interpolate(float a_start, float a_end, float a_factor)
    {
        return (a_end - a_start) * a_factor + a_start;
    }
}

namespace Scaleform
{
    namespace Render
    {
        // Closes one end of the stroke with a straight edge; at the start of the path this also makes the first vertices of both sides.
        void StrokerAA::calcButtCap(const StrokeVertex& a_v0, const StrokeVertex& a_v1, float a_len, const WidthsType& a_widths, bool a_endFlag)
        {
            float solidWidthL = a_endFlag ? a_widths.solidWidthR : a_widths.solidWidthL;
            float solidWidthR = a_endFlag ? a_widths.solidWidthL : a_widths.solidWidthR;
            float totalWidthL = a_endFlag ? a_widths.totalWidthR : a_widths.totalWidthL;
            float totalWidthR = a_endFlag ? a_widths.totalWidthL : a_widths.totalWidthR;

            float dx = (a_v1.y - a_v0.y) / a_len;
            float dy = (a_v0.x - a_v1.x) / a_len;

            float dxSolidL = dx * solidWidthL;
            float dySolidL = dy * solidWidthL;
            float dxSolidR = dx * solidWidthR;
            float dySolidR = dy * solidWidthR;
            float dxTotalL = dx * totalWidthL;
            float dyTotalL = dy * totalWidthL;
            float dxTotalR = dx * totalWidthR;
            float dyTotalR = dy * totalWidthR;

            // The step from the end of the path outwards, as long as the mean of the two fringe widths.
            float dxCap = ((dyTotalL - dySolidL) + (dyTotalR - dySolidR)) * 0.5f;
            float dyCap = ((dxSolidL - dxTotalL) + (dxSolidR - dxTotalR)) * 0.5f;

            std::uint32_t buttSolidL = 0;
            std::uint32_t buttSolidR = 0;
            std::uint32_t buttTotalL = 0;
            std::uint32_t buttTotalR = 0;

            bool aaFlagL = a_endFlag ? a_widths.aaFlagR : a_widths.aaFlagL;
            bool aaFlagR = a_endFlag ? a_widths.aaFlagL : a_widths.aaFlagR;

            if (a_widths.aaFlagL || a_widths.aaFlagR) {
                buttSolidL = addVertex(a_v0.x - dxSolidL + dxCap, a_v0.y - dySolidL + dyCap, kTransparent);
                buttSolidR = a_widths.solidFlag ? addVertex(a_v0.x + dxSolidR + dxCap, a_v0.y + dySolidR + dyCap, kTransparent) : buttSolidL;
                buttTotalL = aaFlagL ? addVertex(a_v0.x - dxTotalL + dxCap, a_v0.y - dyTotalL + dyCap, kTransparent) : buttSolidL;
                buttTotalR = aaFlagR ? addVertex(a_v0.x + dxTotalR + dxCap, a_v0.y + dyTotalR + dyCap, kTransparent) : buttSolidR;
            }

            if (!a_endFlag) {
                SolidL = addVertex(a_v0.x - dxSolidL, a_v0.y - dySolidL, StyleLeft);
                TotalL = a_widths.aaFlagL ? addVertex(a_v0.x - dxTotalL, a_v0.y - dyTotalL, kTransparent) : SolidL;
                SolidR = a_widths.solidFlag ? addVertex(a_v0.x + dxSolidR, a_v0.y + dySolidR, StyleRight) : SolidL;
                TotalR = a_widths.aaFlagR ? addVertex(a_v0.x + dxTotalR, a_v0.y + dyTotalR, kTransparent) : SolidR;
            } else {
                // Seen from the end of the path left and right change places.
                SwapElements(TotalL, TotalR);
                SwapElements(SolidL, SolidR);
            }

            if ((a_widths.aaFlagL || a_widths.aaFlagR) && (a_widths.solidFlagL || a_widths.solidFlagR)) {
                addTriangle(buttSolidL, buttSolidR, SolidL);
                addTriangle(SolidL, buttSolidR, SolidR);
            }
            if (aaFlagL) {
                addTriangle(SolidL, TotalL, buttTotalL);
                addTriangle(SolidL, buttTotalL, buttSolidL);
            }
            if (aaFlagR) {
                addTriangle(SolidR, buttTotalR, TotalR);
                addTriangle(SolidR, buttSolidR, buttTotalR);
            }
        }

        // Joins two segments with a pointed corner, or with another kind of join when the point would reach too far.
        void StrokerAA::calcMiterJoin(const StrokeVertex& a_vertex, const WidthsType& a_widths, const JoinParamType& a_join, LineJoinType a_joinType)
        {
            // NOTE: original always reads both flags.
            const bool split = a_join.splitStart | a_join.splitEnd;

            float solidXL;
            float solidYL;
            float solidXR;
            float solidYR;
            float totalXL;
            float totalYL;
            float totalXR;
            float totalYR;

            if (a_join.leftTurn) {
                totalXL = a_join.fringePointL.x;
                totalYL = a_join.fringePointL.y;
                solidXL = (totalXL - a_vertex.x) * a_widths.solidCoeffL + a_vertex.x;
                solidYL = (totalYL - a_vertex.y) * a_widths.solidCoeffL + a_vertex.y;
                if (a_join.fringeLengthL > a_widths.totalLimitL) {
                    switch (a_joinType) {
                    case kLineJoin_CutAtLimit:
                    case kLineJoin_Cut:
                        calcCutJoin(a_vertex, a_widths, a_join, a_joinType);
                        return;
                    case kLineJoin_Bevel:
                        calcBevelJoin(a_vertex, a_widths, a_join);
                        return;
                    }
                }
                totalXR = split ? a_vertex.x + a_join.sideR.fringe.x : a_join.fringePointR.x;
                totalYR = split ? a_vertex.y + a_join.sideR.fringe.y : a_join.fringePointR.y;
                solidXR = (totalXR - a_vertex.x) * a_widths.solidCoeffR + a_vertex.x;
                solidYR = (totalYR - a_vertex.y) * a_widths.solidCoeffR + a_vertex.y;
            } else {
                totalXR = a_join.fringePointR.x;
                totalYR = a_join.fringePointR.y;
                solidXR = (totalXR - a_vertex.x) * a_widths.solidCoeffR + a_vertex.x;
                solidYR = (totalYR - a_vertex.y) * a_widths.solidCoeffR + a_vertex.y;
                if (a_join.fringeLengthR > a_widths.totalLimitR) {
                    switch (a_joinType) {
                    case kLineJoin_CutAtLimit:
                    case kLineJoin_Cut:
                        calcCutJoin(a_vertex, a_widths, a_join, a_joinType);
                        return;
                    case kLineJoin_Bevel:
                        calcBevelJoin(a_vertex, a_widths, a_join);
                        return;
                    }
                }
                totalXL = split ? a_vertex.x - a_join.sideL.fringe.x : a_join.fringePointL.x;
                totalYL = split ? a_vertex.y - a_join.sideL.fringe.y : a_join.fringePointL.y;
                solidXL = (totalXL - a_vertex.x) * a_widths.solidCoeffL + a_vertex.x;
                solidYL = (totalYL - a_vertex.y) * a_widths.solidCoeffL + a_vertex.y;
            }

            std::uint32_t solidL = addVertex(solidXL, solidYL, StyleLeft);
            std::uint32_t totalL = a_widths.aaFlagL ? addVertex(totalXL, totalYL, kTransparent) : solidL;
            std::uint32_t solidR = a_widths.solidFlag ? addVertex(solidXR, solidYR, StyleRight) : solidL;
            std::uint32_t totalR = a_widths.aaFlagR ? addVertex(totalXR, totalYR, kTransparent) : solidR;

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

            TotalR = totalR;
            TotalL = totalL;
            SolidL = solidL;
            SolidR = solidR;

            if (split) {
                if (a_join.leftTurn) {
                    SolidR = addVertex(a_vertex.x + a_join.sideR.nextSolid.x, a_vertex.y + a_join.sideR.nextSolid.y, StyleRight);
                    TotalR = a_widths.aaFlagR ? addVertex(a_vertex.x + a_join.sideR.nextFringe.x, a_vertex.y + a_join.sideR.nextFringe.y, kTransparent) : solidR;
                } else {
                    SolidL = addVertex(a_vertex.x - a_join.sideL.nextSolid.x, a_vertex.y - a_join.sideL.nextSolid.y, StyleLeft);
                    TotalL = a_widths.aaFlagL ? addVertex(a_vertex.x - a_join.sideL.nextFringe.x, a_vertex.y - a_join.sideL.nextFringe.y, kTransparent) : solidL;
                }
            }
        }

        // Joins two segments with a corner whose point is cut off: the outer side gets one vertex before and one after the cut, the inner side one for both unless it is split.
        void StrokerAA::calcCutJoin(const StrokeVertex& a_vertex, const WidthsType& a_widths, const JoinParamType& a_join, LineJoinType a_joinType)
        {
            float solidFactor = 0.0f;
            float fringeFactor = 0.0f;
            // NOTE: original always reads both flags.
            const bool split = a_join.splitStart | a_join.splitEnd;

            if (a_join.leftTurn) {
                float totalX = split ? a_vertex.x + a_join.sideR.fringe.x : a_join.fringePointR.x;
                float totalY = split ? a_vertex.y + a_join.sideR.fringe.y : a_join.fringePointR.y;
                float solidX = Interpolate(a_vertex.x, totalX, a_widths.solidCoeffR);
                float solidY = Interpolate(a_vertex.y, totalY, a_widths.solidCoeffR);

                std::uint32_t solidL;
                if (a_joinType == kLineJoin_CutAtLimit) {
                    float solidSpan = a_join.solidLengthL - a_join.solidDistanceL;
                    if (solidSpan == 0.0f) {
                        solidSpan = 1.0f;
                    }
                    float excess = a_widths.totalLimitL - a_join.solidDistanceL - a_widths.totalWidthL + a_widths.solidWidthL;
                    if (excess > solidSpan) {
                        excess = solidSpan;
                    }
                    solidFactor = (a_widths.solidLimitL - a_join.solidDistanceL + excess) / (2 * solidSpan);
                    float fringeSpan = a_join.fringeLengthL - a_join.fringeDistanceL;
                    if (fringeSpan == 0.0f) {
                        fringeSpan = 1.0f;
                    }
                    fringeFactor = (a_widths.solidLimitL - a_join.fringeDistanceL + a_widths.totalWidthL - a_widths.solidWidthL + (a_widths.totalLimitL - a_join.fringeDistanceL)) / (2 * fringeSpan);
                    float startX = a_vertex.x - a_join.sideL.solid.x;
                    float startY = a_vertex.y - a_join.sideL.solid.y;
                    solidL = addVertex(Interpolate(startX, a_join.solidPointL.x, solidFactor), Interpolate(startY, a_join.solidPointL.y, solidFactor), StyleLeft);
                } else {
                    solidL = addVertex(a_vertex.x - a_join.sideL.solid.x, a_vertex.y - a_join.sideL.solid.y, StyleLeft);
                    float fringeSpan = a_join.fringeLengthL - a_join.fringeDistanceL;
                    if (fringeSpan == 0.0f) {
                        fringeSpan = 1.0f;
                    }
                    fringeFactor = (a_join.solidDistanceL + a_widths.totalWidthL - a_widths.solidWidthL - a_join.fringeDistanceL) / fringeSpan;
                }

                std::uint32_t totalL;
                if (a_widths.aaFlagL) {
                    float startX = a_vertex.x - a_join.sideL.fringe.x;
                    float startY = a_vertex.y - a_join.sideL.fringe.y;
                    totalL = addVertex(Interpolate(startX, a_join.fringePointL.x, fringeFactor), Interpolate(startY, a_join.fringePointL.y, fringeFactor), kTransparent);
                } else {
                    totalL = solidL;
                }
                std::uint32_t solidR = a_widths.solidFlag ? addVertex(solidX, solidY, StyleRight) : solidL;
                std::uint32_t totalR = a_widths.aaFlagR ? addVertex(totalX, totalY, kTransparent) : solidR;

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
                TotalR = totalR;
                TotalL = totalL;

                if (split) {
                    SolidR = addVertex(a_vertex.x + a_join.sideR.nextSolid.x, a_vertex.y + a_join.sideR.nextSolid.y, StyleRight);
                    TotalR = a_widths.aaFlagR ? addVertex(a_vertex.x + a_join.sideR.nextFringe.x, a_vertex.y + a_join.sideR.nextFringe.y, kTransparent) : solidR;
                }

                // On an almost straight corner the cut is too short to need a second vertex.
                // A sixteenth of the tolerance is too little to be seen.
                if (a_widths.totalWidthL - a_join.fringeDistanceL > Tolerance * 0.25f * 0.25f) {
                    if (a_widths.solidFlag) {
                        if (a_joinType == kLineJoin_CutAtLimit) {
                            float startX = a_vertex.x - a_join.sideL.nextSolid.x;
                            float startY = a_vertex.y - a_join.sideL.nextSolid.y;
                            solidL = addVertex(Interpolate(startX, a_join.solidPointL.x, solidFactor), Interpolate(startY, a_join.solidPointL.y, solidFactor), StyleLeft);
                        } else {
                            solidL = addVertex(a_vertex.x - a_join.sideL.nextSolid.x, a_vertex.y - a_join.sideL.nextSolid.y, StyleLeft);
                        }
                    }
                    if (a_widths.aaFlagL) {
                        float startX = a_vertex.x - a_join.sideL.nextFringe.x;
                        float startY = a_vertex.y - a_join.sideL.nextFringe.y;
                        totalL = addVertex(Interpolate(startX, a_join.fringePointL.x, fringeFactor), Interpolate(startY, a_join.fringePointL.y, fringeFactor), kTransparent);
                    } else {
                        totalL = solidL;
                    }
                    if (a_widths.solidFlagL) {
                        addTriangle(SolidR, solidL, SolidL);
                    }
                    if (a_widths.aaFlagL) {
                        addTriangle(SolidL, solidL, TotalL);
                        addTriangle(TotalL, solidL, totalL);
                    }
                    SolidL = solidL;
                    TotalL = totalL;
                }
            } else {
                float totalX = split ? a_vertex.x - a_join.sideL.fringe.x : a_join.fringePointL.x;
                float totalY = split ? a_vertex.y - a_join.sideL.fringe.y : a_join.fringePointL.y;
                float solidX = Interpolate(a_vertex.x, totalX, a_widths.solidCoeffL);
                float solidY = Interpolate(a_vertex.y, totalY, a_widths.solidCoeffL);

                std::uint32_t solidR;
                if (a_joinType == kLineJoin_CutAtLimit) {
                    float solidSpan = a_join.solidLengthR - a_join.solidDistanceR;
                    if (solidSpan == 0.0f) {
                        solidSpan = 1.0f;
                    }
                    float excess = a_widths.totalLimitR - a_join.solidDistanceR - a_widths.totalWidthR + a_widths.solidWidthR;
                    if (excess > solidSpan) {
                        excess = solidSpan;
                    }
                    solidFactor = (a_widths.solidLimitR - a_join.solidDistanceR + excess) / (2 * solidSpan);
                    float fringeSpan = a_join.fringeLengthR - a_join.fringeDistanceR;
                    if (fringeSpan == 0.0f) {
                        fringeSpan = 1.0f;
                    }
                    fringeFactor = (a_widths.solidLimitR - a_join.fringeDistanceR + a_widths.totalWidthR - a_widths.solidWidthR + (a_widths.totalLimitR - a_join.fringeDistanceR)) / (2 * fringeSpan);
                    float startX = a_vertex.x + a_join.sideR.solid.x;
                    float startY = a_vertex.y + a_join.sideR.solid.y;
                    solidR = addVertex(Interpolate(startX, a_join.solidPointR.x, solidFactor), Interpolate(startY, a_join.solidPointR.y, solidFactor), StyleRight);
                } else {
                    solidR = addVertex(a_vertex.x + a_join.sideR.solid.x, a_vertex.y + a_join.sideR.solid.y, StyleRight);
                    float fringeSpan = a_join.fringeLengthR - a_join.fringeDistanceR;
                    if (fringeSpan == 0.0f) {
                        fringeSpan = 1.0f;
                    }
                    fringeFactor = (a_join.solidDistanceR + a_widths.totalWidthR - a_widths.solidWidthR - a_join.fringeDistanceR) / fringeSpan;
                }

                std::uint32_t totalR;
                if (a_widths.aaFlagR) {
                    float startX = a_vertex.x + a_join.sideR.fringe.x;
                    float startY = a_vertex.y + a_join.sideR.fringe.y;
                    totalR = addVertex(Interpolate(startX, a_join.fringePointR.x, fringeFactor), Interpolate(startY, a_join.fringePointR.y, fringeFactor), kTransparent);
                } else {
                    totalR = solidR;
                }
                std::uint32_t solidL = a_widths.solidFlag ? addVertex(solidX, solidY, StyleLeft) : solidR;
                std::uint32_t totalL = a_widths.aaFlagL ? addVertex(totalX, totalY, kTransparent) : solidL;

                if (a_widths.solidFlagL || a_widths.solidFlagR) {
                    addTriangle(SolidR, solidR, solidL);
                    addTriangle(SolidR, solidL, SolidL);
                }
                if (a_widths.aaFlagR) {
                    addTriangle(TotalR, solidR, SolidR);
                    addTriangle(TotalR, totalR, solidR);
                }
                if (a_widths.aaFlagL) {
                    addTriangle(SolidL, solidL, totalL);
                    addTriangle(SolidL, totalL, TotalL);
                }

                SolidL = solidL;
                TotalL = totalL;
                SolidR = solidR;
                TotalR = totalR;

                if (split) {
                    SolidL = addVertex(a_vertex.x - a_join.sideL.nextSolid.x, a_vertex.y - a_join.sideL.nextSolid.y, StyleLeft);
                    TotalL = a_widths.aaFlagL ? addVertex(a_vertex.x - a_join.sideL.nextFringe.x, a_vertex.y - a_join.sideL.nextFringe.y, kTransparent) : solidL;
                }

                // On an almost straight corner the cut is too short to need a second vertex.
                // A sixteenth of the tolerance is too little to be seen.
                if (a_widths.totalWidthR - a_join.fringeDistanceR > Tolerance * 0.25f * 0.25f) {
                    if (a_widths.solidFlag) {
                        if (a_joinType == kLineJoin_CutAtLimit) {
                            float startX = a_vertex.x + a_join.sideR.nextSolid.x;
                            float startY = a_vertex.y + a_join.sideR.nextSolid.y;
                            solidR = addVertex(Interpolate(startX, a_join.solidPointR.x, solidFactor), Interpolate(startY, a_join.solidPointR.y, solidFactor), StyleRight);
                        } else {
                            solidR = addVertex(a_vertex.x + a_join.sideR.nextSolid.x, a_vertex.y + a_join.sideR.nextSolid.y, StyleRight);
                        }
                    }
                    if (a_widths.aaFlagR) {
                        float startX = a_vertex.x + a_join.sideR.nextFringe.x;
                        float startY = a_vertex.y + a_join.sideR.nextFringe.y;
                        totalR = addVertex(Interpolate(startX, a_join.fringePointR.x, fringeFactor), Interpolate(startY, a_join.fringePointR.y, fringeFactor), kTransparent);
                    } else {
                        totalR = solidR;
                    }
                    if (a_widths.solidFlagR) {
                        addTriangle(SolidL, SolidR, solidR);
                    }
                    if (a_widths.aaFlagR) {
                        addTriangle(SolidR, TotalR, solidR);
                        addTriangle(TotalR, totalR, solidR);
                    }
                    SolidR = solidR;
                    TotalR = totalR;
                }
            }
        }
    }
}
