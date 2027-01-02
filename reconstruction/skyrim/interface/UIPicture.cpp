// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15d54d0 UIPicture::DrawSliced
// 0x15d5770 UIPicture::DrawSliced
// CI hash: 0x15d54d0 ?DrawSliced@UIPicture@@QEAAXMMMMMMMM@Z
// CI hash: 0x15d5770 ?DrawSliced@UIPicture@@QEAAXMMMM@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// us, vs, xs, ys, quads, quad, row, column, kParts, kWhite: GUESS(low)
#include "UIPicture.h"

namespace
{
    // The parts in one direction: an edge, the middle and the other edge.
    constexpr int kParts = 3;
    // White without the alpha byte.
    constexpr std::uint32_t kWhite = 0xFFFFFF;
}

// Draws the picture in nine parts with its own numbers for each edge.
void UIPicture::DrawSliced(float a_leftPart, float a_leftWidth, float a_topPart, float a_topHeight, float a_rightPart, float a_rightWidth,
    float a_bottomPart, float a_bottomHeight)
{
    // Where the columns and the rows of the three by three parts begin and end, in the texture and on the screen.
    const float us[4] = { 0.0f, a_leftPart, 1.0f - a_rightPart, 1.0f };
    const float vs[4] = { 0.0f, a_topPart, 1.0f - a_bottomPart, 1.0f };
    const float xs[4] = { bounds.left, bounds.left + a_leftWidth, bounds.right - a_rightWidth, bounds.right };
    const float ys[4] = { bounds.top, bounds.top + a_topHeight, bounds.bottom - a_bottomHeight, bounds.bottom };

    BitmapQuad15d3110 quads[kParts * kParts];
    for (int row = 0; row < kParts; ++row) {
        for (int column = 0; column < kParts; ++column) {
            BitmapQuad15d3110& quad = quads[row * kParts + column];
            quad.color.value = kWhite;
            quad.coords.Set(xs[column], ys[row], xs[column + 1], ys[row + 1]);
            quad.textureCoords.Set(us[column], vs[row], us[column + 1], vs[row + 1]);
        }
    }
    g_renderer369ae18->DrawBitmaps(quads, kParts * kParts, 0, kParts * kParts, texture.texture, g_identity20cce50, nullptr);
}

// The same with one number for two opposite edges.
void UIPicture::DrawSliced(float a_edgePart, float a_edgeWidth, float a_edgeTopPart, float a_edgeHeight)
{
    // Where the columns and the rows of the three by three parts begin and end, in the texture and on the screen.
    const float us[4] = { 0.0f, a_edgePart, 1.0f - a_edgePart, 1.0f };
    const float vs[4] = { 0.0f, a_edgeTopPart, 1.0f - a_edgeTopPart, 1.0f };
    const float xs[4] = { bounds.left, bounds.left + a_edgeWidth, bounds.right - a_edgeWidth, bounds.right };
    const float ys[4] = { bounds.top, bounds.top + a_edgeHeight, bounds.bottom - a_edgeHeight, bounds.bottom };

    BitmapQuad15d3110 quads[kParts * kParts];
    for (int row = 0; row < kParts; ++row) {
        for (int column = 0; column < kParts; ++column) {
            BitmapQuad15d3110& quad = quads[row * kParts + column];
            quad.color.value = kWhite;
            quad.coords.Set(xs[column], ys[row], xs[column + 1], ys[row + 1]);
            quad.textureCoords.Set(us[column], vs[row], us[column + 1], vs[row + 1]);
        }
    }
    g_renderer369ae18->DrawBitmaps(quads, kParts * kParts, 0, kParts * kParts, texture.texture, g_identity20cce50, nullptr);
}
