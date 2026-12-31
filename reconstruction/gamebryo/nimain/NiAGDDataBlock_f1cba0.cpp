// Source exposure: mixed (names from the merged unit for 0xf1b910; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf1cba0 NiAGDDataBlock::LoadBinary
// CI hash: 0xf1cba0 ?LoadBinary@NiAGDDataBlock@@QEAAXAEAVNiStream@@PEAUNiAGDDataStream@@IG@Z
// Adapted bodies: none.
// NiAGDDataBlock: from gamebryo/nimain/NiAdditionalGeometryData_f1b910.h, labelled there
// dataBlockSize, data, ownsData: from gamebryo/nimain/NiAdditionalGeometryData_f1b910.h, labelled there
// NiAGDDataBlock::LoadBinary, a_stream: GUESS(low)
// numRows, offsets, numElements, componentSizes, count, row, stream, rowSize, i, j, a_streams, a_numStreams, a_numVertices: GUESS(low)
#include "NiAGDDataBlock_f1cba0.h"

// Reads the data block: its size, then (guess:) a list of row offsets, and for each row its component sizes and the data of its vertices.
// a_streams and a_numStreams are taken and not used.
void NiAGDDataBlock::LoadBinary(NiStream& a_stream, NiAGDDataStream* a_streams, std::uint32_t a_numStreams, std::uint16_t a_numVertices)
{
    NiStreamLoadBinary(a_stream, &dataBlockSize);
    data = Functioneac790(dataBlockSize);
    ownsData = 1;

    std::uint32_t numRows;
    NiStreamLoadBinary(a_stream, &numRows);
    // BUG: original does not check that numRows and each numElements stay within 32.
    std::uint32_t offsets[32];
    NiStreamLoadBinary(a_stream, offsets, numRows);

    for (std::uint32_t i = 0; i < numRows; ++i) {
        std::uint32_t numElements;
        NiStreamLoadBinary(a_stream, &numElements);
        std::uint32_t componentSizes[32];
        NiStreamLoadBinary(a_stream, componentSizes, numElements);

        const std::uint32_t count = numElements;
        std::uint8_t*       row = static_cast<std::uint8_t*>(data) + offsets[i];
        NiBinaryStream*     stream = a_stream.iStr;
        std::uint32_t       rowSize = 0;
        for (std::uint32_t j = 0; j < count; ++j) {
            rowSize += componentSizes[j];
        }
        stream->ReadBytes(row, a_numVertices * rowSize, componentSizes, count);
    }
}
