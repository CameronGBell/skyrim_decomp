// Source exposure: mixed (image RTTI; CrashLogger PDB size only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15822b0 BSShaderResourceManager::ReplaceIndexData
// Adapted bodies: none
#include "BSShaderResourceManager_15822b0.h"

// Frees the record's old index block, allocates one for count indices and copies the indices in.
void BSShaderResourceManager::ReplaceIndexData(IndexRecord15822b0* record, const std::uint16_t* source, std::uint32_t count)
{
    if (record->indices) {
        delete[] record->indices;
    }
    record->indices = new std::uint16_t[count];
    memcpy_s(record->indices, count * sizeof(std::uint16_t), source, count * sizeof(std::uint16_t));
}
