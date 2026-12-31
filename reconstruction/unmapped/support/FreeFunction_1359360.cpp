// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an explicit instantiation of std::vector::resize with a hook-backed allocator.
// Elem_1359360, AllocHooks_1359360, Alloc_1359360, Vec_1359360, HooksReady_1359360, g_allocHooks_1359360: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x1359360 std::vector<Elem_1359360, Alloc_1359360<Elem_1359360>>::_Resize
// CI hash: 0x1359360 ??$_Resize@V<lambda_0f72b9a7451efe78968d4207f6c09b63>@@@?$vector@UElem_1359360@@U?$Alloc_1359360@UElem_1359360@@@@@std@@AEAAX_KV<lambda_0f72b9a7451efe78968d4207f6c09b63>@@@Z

#include "FreeFunction_1359360.h"

// Resizes the vector, reallocating through g_allocHooks_1359360 when growing beyond capacity.
template void Vec_1359360::resize(std::size_t);
