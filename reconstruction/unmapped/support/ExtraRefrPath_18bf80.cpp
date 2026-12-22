// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x18bf80 ExtraRefrPath::sub_14013ECD0
// Adapted bodies: none.
#include "ExtraRefrPath_18bf80.h"

// Serializes the six path vectors, three scalar parameters, and status field into the save game buffer.
void ExtraRefrPath::sub_14013ECD0(RefrPathSaveBuffer* a_buf)
{
    a_buf->SaveDataEndian(&vec10, sizeof(vec10), sizeof(float), 0u);
    a_buf->SaveDataEndian(&vec1C, sizeof(vec1C), sizeof(float), 0u);
    a_buf->SaveDataEndian(&vec28, sizeof(vec28), sizeof(float), 0u);
    a_buf->SaveDataEndian(&vec34, sizeof(vec34), sizeof(float), 0u);
    a_buf->SaveDataEndian(&vec40, sizeof(vec40), sizeof(float), 0u);
    a_buf->SaveDataEndian(&vec4C, sizeof(vec4C), sizeof(float), 0u);
    a_buf->SaveDataEndian(&val58, sizeof(val58), sizeof(val58), 0u);
    a_buf->SaveDataEndian(&val5C, sizeof(val5C), sizeof(val5C), 0u);
    a_buf->SaveDataEndian(&val60, sizeof(val60), sizeof(val60), 0u);

    std::uint32_t value = field64;
    a_buf->SaveDataEndian(&value, sizeof(value), sizeof(value), 0u);
}
