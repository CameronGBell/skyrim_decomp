// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6332f0 SaveStatsMap6332f0::~SaveStatsMap6332f0
// CI hash: 0x6332f0 ??1SaveStatsMap6332f0@@UEAA@XZ
// Adapted bodies: none.

#include "SaveStatsMap6332f0.h"

// Closes the file and deletes everything that was counted.
// NOTE: the lists that the map points to are not deleted, only what they hold.
SaveStatsMap6332f0::~SaveStatsMap6332f0()
{
    delete file;
    MapItem6332f0* position = GetFirst();
    while (position) {
        FormStatsList6332f0* forms;
        GetNext(position, forms);
        FormStatsList6332f0::DeleteItems(forms);
    }
    SimpleList6332f0<FileStats6332f0>::DeleteItems(&files);
}
