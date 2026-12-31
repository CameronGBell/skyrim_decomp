// Source exposure: mixed (the pinned image listing; through GMemoryHeap_3275ae0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe06ae0 GlyphRaster_e06ae0::Finish
// CI hash: 0xe06ae0 ?Finish@GlyphRaster_e06ae0@@QEAA_N_N@Z
// Adapted bodies: none
#include "GlyphRaster_e06ae0.h"

// Draws what has been collected and starts again; false when there is nothing to draw.
bool GlyphRaster_e06ae0::Finish(bool a_again)
{
    if (buffer.count) {
        if (buffer.hasCell) {
            buffer.Flush();
        }
        if (again) {
            // guess: an empty buffer clears the output of the last round
            RasterOutput* const target = output;
            CellBuffer          empty;
            empty.sorted = true;
            empty.Sort(target->cells, target->rows);
        }
        buffer.SortInto(output);
        output->Render();
        output->flags &= ~RasterOutput::kUnkFlag10;
        buffer.Reset();
        buffer.Start(buffer.x, buffer.y, 0);
        again = a_again;
        return true;
    }
    return false;
}
