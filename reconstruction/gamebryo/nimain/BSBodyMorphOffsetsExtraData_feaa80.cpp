// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfeaa80 BSBodyMorphOffsetsExtraData::SaveBinary
// CI hash: 0xfeaa80 ?SaveBinary@BSBodyMorphOffsetsExtraData@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSBodyMorphOffsetsExtraData_feaa80.h"

// Writes a_count values as one block and advances the stream position.
template <class T>
inline void NiStreamSaveBinary(NiStream& a_stream, const T* a_values, std::uint32_t a_count)
{
    a_stream.oStr->Write(a_values, a_count * sizeof(T), sizeof(T));
}

// Writes the extra-data base, the record count, then the records as 16-bit components.
void BSBodyMorphOffsetsExtraData::SaveBinary(NiStream& a_stream)
{
    NiExtraData::SaveBinary(a_stream);
    NiStreamSaveBinary(a_stream, &offsetCount, 1);
    NiStreamSaveBinary(a_stream, offsets->value, offsetCount * 3);
}
