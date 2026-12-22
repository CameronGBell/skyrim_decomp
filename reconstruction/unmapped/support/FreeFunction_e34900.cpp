// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe34900 Functione34900
// Adapted bodies: none
#include "FreeFunction_e34900.h"

// Packs a_source and &a_value into a local pair and forwards them with a_source->count10.
void Functione34900(void* a_first, const PairSourcee34900* a_source, std::uint64_t a_value)
{
    ArgPaire34900 pair{ a_source, &a_value };
    DispatchPaire34900(a_first, a_first, &pair, a_source->count10);
}
