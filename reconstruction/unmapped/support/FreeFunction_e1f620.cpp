// Source exposure: mixed (pinned image listing and declarations via the included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xe1f620 FreeFunction_e1f620
// CI hash: 0xe1f620 ?FreeFunction_e1f620@@YAXPEAUFontMetrics@@PEAUFontReporter@@@Z
#include "FreeFunction_e1f620.h"

// Probe two sets of glyphs for usable heights and record failure if either set is exhausted.
void FreeFunction_e1f620(FontMetrics* metrics, FontReporter* reporter)
{
    if (metrics->font && !metrics->secondHeight && !metrics->firstHeight) {
        unsigned char first[sizeof(g_firstProbes)];
        unsigned char second[sizeof(g_secondProbes)];
        std::memcpy(first, g_firstProbes, sizeof(first));
        std::memcpy(second, g_secondProbes, sizeof(second));
        for (auto p = first; *p; ++p) {
            short height = metrics->Height(*p);
            if (height) {
                for (auto q = second; *q; ++q) {
                    short other = metrics->Height(*q);
                    if (other) {
                        metrics->secondHeight = other;
                        metrics->firstHeight = height;
                        return;
                    }
                }
                break;
            }
        }
    }
    // NOTE: original assumes a valid font whenever a reporter is supplied.
    if (reporter) {
        auto font = metrics->font;
        reporter->log.Error(g_metricFailure, font->Name(),
            font->IsItalic() ? g_fontSlant : g_noStyle, font->IsBold() ? g_fontWeight : g_noStyle);
    }
    metrics->secondHeight = -1;
    metrics->firstHeight = -1;
}
