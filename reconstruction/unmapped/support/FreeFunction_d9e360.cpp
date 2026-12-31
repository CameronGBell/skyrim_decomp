// Source exposure: binary-analysis (pinned executable listing only).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd9e360 ApplyLinkStyles_d9e360
// Adapted bodies: none.
#include "FreeFunction_d9e360.h"

// Applies stylesheet link formatting across all anchor spans in a text field's document view.
void ApplyLinkStyles_d9e360(TextField_d9e360* a_self)
{
    if (!a_self->cssData170) {
        return;
    }

    const std::uint32_t count = a_self->cssData170->spanCount10;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (a_self->cssData170->styleSheet00) {
            const Style_d9e360* const styleA =
                a_self->cssData170->styleSheet00->styleMgr68.LookupStyle(0, g_tagA_d9e360, static_cast<std::size_t>(-1));
            const Style_d9e360* const styleALink =
                a_self->cssData170->styleSheet00->styleMgr68.LookupStyle(0, g_tagALink_d9e360, static_cast<std::size_t>(-1));

            MemoryHeap_d9e360* const heap = g_globalHeap_d9e360->GetAllocHeap(a_self);
            TextFormat_d9e360 fmt(heap);
            if (styleA) {
                fmt = fmt.Merge(*styleA);
            }
            if (styleALink) {
                fmt = fmt.Merge(*styleALink);
            }

            const std::size_t start = a_self->cssData170->spans08[i].start00;
            const std::size_t end = start + a_self->cssData170->spans08[i].length08;
            a_self->docView118->SetTextFormat(fmt, start, end);

            DocBuffer_d9e360* const buf = a_self->docView118->buffer10;
            LinkSpan_d9e360& span = a_self->cssData170->spans08[i];
            RefNTSObj_d9e360* const newFmt = buf->CaptureFormat(start, end);
            if (span.savedFormat10) {
                span.savedFormat10->Release();
            }
            span.savedFormat10 = newFmt;
        }
    }
}
