// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_b_o2.cpp:361
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_c_o2.cpp:498
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142380000_b_o2.cpp:116
// Scaleform, Render, StrokerAA, StrokeVertex, x, y, dist, calcButtCap, calcMiterJoin, calcBevelJoin, addVertex, addTriangle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// WidthsType, solidWidthL, solidWidthR, solidWidth, totalWidthL, totalWidthR, totalWidth, widthCoeff: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// solidCoeffL, solidCoeffR, solidLimitL, solidLimitR, totalLimitL, totalLimitR: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// solidFlagL, solidFlagR, aaFlagL, aaFlagR, solidFlag, rightSideCalc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StyleLeft, StyleRight, SolidL, SolidR, TotalL, TotalR, JoinParamType, LineJoinType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MiterLimit, WidthLeft, WidthRight, AaWidthLeft, AaWidthRight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Point, EdgeOffsets, solid, fringe, nextSolid, nextFringe, leftTurn, splitStart, splitEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Tolerance: GUESS(low); the name of the sibling, written with a capital here
// sideL, sideR, solidDistanceL, fringeDistanceL, solidDistanceR, fringeDistanceR, fringePointL, fringePointR, fringeLengthL, fringeLengthR: GUESS(low); the arrays of the sibling, one member for each side here
// solidPointL, solidPointR, solidLengthL, solidLengthR: GUESS(low); the arrays of the sibling, one member for each side here
// calcStraightJoin, calcCutJoin, kLineJoin_CutAtLimit, kLineJoin_Cut, kLineJoin_Bevel, kTransparent: GUESS(low); names chosen here
// a_v0, a_v1, a_len, a_widths, a_endFlag, a_vertex, a_join, a_joinType, a_x, a_y, a_style, a_v2, a_v3: GUESS(low); names chosen here
// unk<offset>: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
    namespace Render
    {
        // A point of the stroked path and its distance to the next one.
        struct StrokeVertex
        {
            float x;     // 00
            float y;     // 04
            float dist;  // 08
        };

        // Turns a path into a stroke with a soft fringe on both sides.
        class StrokerAA
        {
        public:
            // The widths of one stroke and the ratios that follow from them; L and R are the two sides.
            struct WidthsType
            {
                float solidWidthL;    // 00
                float solidWidthR;    // 04
                float solidWidth;     // 08
                float totalWidthL;    // 0C
                float totalWidthR;    // 10
                float totalWidth;     // 14
                float widthCoeff;     // 18
                float solidCoeffL;    // 1C
                float solidCoeffR;    // 20
                float solidLimitL;    // 24
                float solidLimitR;    // 28
                float totalLimitL;    // 2C
                float totalLimitR;    // 30
                bool  solidFlagL;     // 34
                bool  solidFlagR;     // 35
                bool  aaFlagL;        // 36
                bool  aaFlagR;        // 37
                bool  solidFlag;      // 38
                bool  rightSideCalc;  // 39
            };

            // A place, or a distance along both axes.
            struct Point
            {
                float x;  // 00
                float y;  // 04
            };

            // The steps from a corner of the path to the edges of one side, for the segment before it and the next one.
            struct EdgeOffsets
            {
                Point        solid;       // 00
                Point        fringe;      // 08
                Point        nextSolid;   // 10
                Point        nextFringe;  // 18
                std::uint8_t unk20[0x10];  // 20
            };

            // One corner of the path. The two edges of a side meet at a point some length away from the corner;
            // the distance of a side is how far a straight cut between its edges is from the corner.
            struct JoinParamType
            {
                EdgeOffsets  sideL;            // 00
                EdgeOffsets  sideR;            // 30
                float        solidDistanceL;   // 60
                float        fringeDistanceL;  // 64
                float        solidDistanceR;   // 68
                float        fringeDistanceR;  // 6C
                std::uint8_t unk70[0x18];      // 70
                Point        fringePointL;     // 88
                Point        fringePointR;     // 90
                float        fringeLengthL;    // 98
                float        fringeLengthR;    // 9C
                std::uint8_t unkA0[0x18];      // A0
                Point        solidPointL;      // B8
                Point        solidPointR;      // C0
                float        solidLengthL;     // C8
                float        solidLengthR;     // CC
                std::uint8_t unkD0[0x7];       // D0
                bool         leftTurn;         // D7
                std::uint8_t unkD8;            // D8
                bool         splitStart;       // D9
                bool         splitEnd;         // DA
            };

            // What takes the place of a pointed corner that would reach too far. Partial view: only the kinds used here; callers can pass others.
            enum LineJoinType
            {
                kLineJoin_CutAtLimit,  // the point is cut off at the limit
                kLineJoin_Cut,         // the edges are joined where they end
                kLineJoin_Bevel
            };

            virtual ~StrokerAA();  // 00

            // Closes one end of the stroke with a straight edge.
            void calcButtCap(const StrokeVertex& a_v0, const StrokeVertex& a_v1, float a_len, const WidthsType& a_widths, bool a_endFlag);

            // Joins two segments with a pointed corner.
            void calcMiterJoin(const StrokeVertex& a_vertex, const WidthsType& a_widths, const JoinParamType& a_join, LineJoinType a_joinType);

            // Joins two segments with a corner whose point is cut off.
            void calcCutJoin(const StrokeVertex& a_vertex, const WidthsType& a_widths, const JoinParamType& a_join, LineJoinType a_joinType);

            // Joins two segments with a flat corner.
            void calcBevelJoin(const StrokeVertex& a_vertex, const WidthsType& a_widths, const JoinParamType& a_join);  // external: 0xe8a7f0

            // The style of the vertices on the outer edge of the fringe, where the stroke has faded out.
            static constexpr std::uint32_t kTransparent = 0xFFFFFFFF;

            // Carries the stroke on to the second point with a straight edge across it. Not compared in this unit.
            void calcStraightJoin(const StrokeVertex& a_v0, const StrokeVertex& a_v1, float a_len, const WidthsType& a_widths);  // external: 0xe88c40

            // Appends a vertex to the mesh and returns its index.
            std::uint32_t addVertex(float a_x, float a_y, std::uint32_t a_style);  // external: 0xe87bf0

            // Appends a triangle to the mesh, given the indices of its vertices.
            void addTriangle(std::uint32_t a_v1, std::uint32_t a_v2, std::uint32_t a_v3);  // external: 0xe87b80

            std::uint8_t  unk08[0x4];    // 08
            float         MiterLimit;    // 0C
            std::uint32_t StyleLeft;     // 10
            std::uint32_t StyleRight;    // 14
            float         WidthLeft;     // 18
            float         WidthRight;    // 1C
            float         AaWidthLeft;   // 20
            float         AaWidthRight;  // 24
            float         Tolerance;     // 28
            std::uint8_t  unk2C[0x6C];   // 2C
            std::uint32_t SolidL;        // 98
            std::uint32_t SolidR;        // 9C
            std::uint32_t TotalL;        // A0
            std::uint32_t TotalR;        // A4
        };
        static_assert(offsetof(StrokerAA::JoinParamType, fringePointL) == 0x88, "StrokerAA::JoinParamType::fringePointL offset");
        static_assert(offsetof(StrokerAA::JoinParamType, splitEnd) == 0xDA, "StrokerAA::JoinParamType::splitEnd offset");
        static_assert(offsetof(StrokerAA, Tolerance) == 0x28, "StrokerAA::Tolerance offset");
        static_assert(offsetof(StrokerAA, TotalR) == 0xA4, "StrokerAA::TotalR offset");
    }
}
