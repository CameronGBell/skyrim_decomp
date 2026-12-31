// Source exposure: binary-analysis (pinned image and project declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0xcbf220 HandleScan::FirstIndex
// CI hash: 0xcbf220 ?FirstIndex@HandleScan@@QEBA_JXZ
#include "HandleScan_cbf220.h"

// Skips free entries and returns the end index if none are occupied.
std::int64_t HandleScan::FirstIndex() const
{
    int index = 0;
    while (index <= hashMask && entries[index].key.object == -1) {
        ++index;
    }
    return index;
}
