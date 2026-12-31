// Source exposure: mixed (pinned image listing, CrashLogger and Address Library names, community declarations in GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe1a2d0 GFxFontData::GetGlyphBounds
// CI hash: 0xe1a2d0 ?GetGlyphBounds@GFxFontData@@QEBAAEAUGlyphBox_e1f260@@IAEAU2@@Z
#include "GFxFontData_e1a2d0.h"

// Prefer font metrics, using the outline when no metric was stored.
GlyphBox_e1f260& GFxFontData::GetGlyphBounds(unsigned index, GlyphBox_e1f260& box) const
{
    constexpr unsigned kMissing = ~0u;
    constexpr float kTwipsPerPixel = 20.0f;
    if (index == kMissing) {
        box.left = box.top = 0.0f;
        box.right = box.left + GetGlyphWidth(index);
        box.bottom = box.top + GetGlyphHeight(index);
    } else if (index < metricCount) {
        const auto& metric = metrics[index];
        float width = metric.width / kTwipsPerPixel;
        if (width == 0.0f) {
            width = metric.advance;
        }
        const float height = metric.height / kTwipsPerPixel;
        box.left = metric.left / kTwipsPerPixel;
        box.top = metric.top / kTwipsPerPixel;
        box.right = box.left + width;
        box.bottom = box.top + height;
    } else {
        box.left = box.top = 0.0f;
        box.right = box.bottom = 0.0f;
        if (index < glyphCount) {
            auto outline = glyphShapes[index];
            if (outline) {
                GlyphBox_e1f260 bounds = { 0.0f, 0.0f, 0.0f, 0.0f };
                outline->GetBounds(bounds);
                if (bounds.right >= bounds.left && bounds.bottom >= bounds.top) {
                    const float width = bounds.right - bounds.left;
                    const float height = bounds.bottom - bounds.top;
                    box.left = bounds.left;
                    box.top = bounds.top;
                    box.right = box.left + width;
                    box.bottom = box.top + height;
                }
            }
        }
    }
    return box;
}
