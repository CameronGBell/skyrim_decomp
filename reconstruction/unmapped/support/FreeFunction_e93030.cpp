// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe93030 Functione93030
// Adapted bodies: none.
#include "FreeFunction_e93030.h"

// Clear the previous result and process requests for enabled records.
void Functione93030(Tablee93030* table, Requeste93030* request, unsigned mode)
{
    request->result = nullptr;
    if (table->enabled[request->record->index]) {
        request->result = Lookupe93030(table, request->record->index);
        Processe93030(table, request, mode, true);
    }
}
