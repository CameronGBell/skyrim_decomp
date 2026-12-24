// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template with the element and allocator in the header; a twin of 0x142b6d0 (unmapped/support/HandleAllocator142b6d0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x1382f20 std::vector<Handle1461580, HandleAllocator1382f20<Handle1461580>>::_Tidy
// CI hash: 0x1382f20 ?_Tidy@?$vector@VHandle1461580@@V?$HandleAllocator1382f20@VHandle1461580@@@@@std@@AEAAXXZ
// Adapted bodies: the compared body, the same as that of its twin 0x142b6d0 (unmapped/support/HandleAllocator142b6d0.cpp, pull request 3682)
#include "HandleAllocator1382f20.h"

// Disposes of every handle, frees the buffer and leaves the vector empty.
template void std::vector<Handle1461580, HandleAllocator1382f20<Handle1461580>>::_Tidy();
