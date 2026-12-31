// Source exposure: mixed (pinned image, community and sibling code, RTTI and CrashLogger names via BSScrapArray.h, public Fallout 4 comparison identified by the origin check).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x608820 CollectRecords608820
// CI hash: 0x608820 ?CollectRecords608820@@YAIPEAXAEAV?$BSTArray@PEBD@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_608820.h"

// Send the records found for these keys as a single batch.
unsigned CollectRecords608820(void*, BSTArray<const char*>& keys)
{
    constexpr unsigned kNoRecords = 7;
    BSTArray<Record608820> records;
    for (unsigned i = 0; i < keys.size(); ++i) {
        Record608820 record;
        const char* key = keys[i];
        if (Lookup608820(gStore608820, key, record)) {
            records.Add(record);
        }
    }
    if (records.empty()) {
        return kNoRecords;
    }
    Send608820(gReceiver608820, records);
    return 0;
}
