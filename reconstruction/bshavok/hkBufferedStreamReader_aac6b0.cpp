// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaac6b0 hkBufferedStreamReader::PrepareRefill
// CI hash: 0xaac6b0 ?PrepareRefill@hkBufferedStreamReader@@QEAAXXZ
// Adapted bodies: none
#include "hkBufferedStreamReader_aac6b0.h"

// Empties the buffer, but keeps what follows a mark that is still valid.
void hkBufferedStreamReader::PrepareRefill()
{
    if (markPosition < 0) {
        current = 0;
        bufferSize = 0;
    } else if (current - markPosition >= markLimit) {
        current = 0;
        bufferSize = 0;
        markPosition = -1;
        markLimit = -1;
    } else if (markPosition > 0) {
        const std::int32_t numMarked = current - markPosition;
        const std::int32_t numBlocks = numMarked / 512;
        const std::int32_t rest = numMarked % 512;
        const std::int32_t start = rest ? 512 - rest : 0;
        MoveMemoryBlock(buffer + start, buffer + markPosition, numMarked);
        markPosition = start;
        const std::int32_t end = ((rest != 0) + numBlocks) * 512;
        current = end;
        bufferSize = end;
    }
}
