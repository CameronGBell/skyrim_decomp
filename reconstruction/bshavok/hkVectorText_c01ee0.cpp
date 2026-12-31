// Source exposure: mixed (the pinned image listing; through hkStringBuf_c01e80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc01ee0 hkVectorText::PrintFour
// CI hash: 0xc01ee0 ?PrintFour@hkVectorText@@SAPEBDPEBMAEAUhkStringBuf@@D@Z
// Adapted bodies: none
#include "hkVectorText_c01ee0.h"

// Prints four numbers with the separator between them.
const char* hkVectorText::PrintFour(const float* a_values, hkStringBuf& a_out, char a_separator)
{
    a_out.Printf(g_formatFour, a_values[0], a_separator, a_values[1], a_separator, a_values[2], a_separator, a_values[3]);
    return a_out.data;
}
