// Source exposure: mixed (the pinned image listing; through hkStringBuf_c01e80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc01e80 hkVectorText::PrintThree
// CI hash: 0xc01e80 ?PrintThree@hkVectorText@@SAPEBDPEBMAEAUhkStringBuf@@D@Z
// Adapted bodies: none
#include "hkVectorText_c01e80.h"

// Prints three numbers with the separator between them.
const char* hkVectorText::PrintThree(const float* a_values, hkStringBuf& a_out, char a_separator)
{
    a_out.Printf(g_formatThree, a_values[0], a_separator, a_values[1], a_separator, a_values[2]);
    return a_out.data;
}
