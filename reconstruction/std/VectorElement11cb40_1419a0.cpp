// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none; the body is the library's.
// 0x1419a0 std::rotate<std::vector<VectorElement11cb40>::iterator>
// CI hash: 0x1419a0 ??$rotate@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UVectorElement11cb40@@@std@@@std@@@std@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UVectorElement11cb40@@@std@@@std@@@0@V10@00@Z
#include "VectorElement11cb40_1419a0.h"

// Rotates a part of a vector; gives the new place of the first element. The elements are swapped in the functions it calls.
template std::vector<VectorElement11cb40>::iterator std::rotate(
    std::vector<VectorElement11cb40>::iterator, std::vector<VectorElement11cb40>::iterator, std::vector<VectorElement11cb40>::iterator);
