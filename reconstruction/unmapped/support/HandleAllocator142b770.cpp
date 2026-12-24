// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template with the element and allocator in the header; a twin of 0x142b6d0 (unmapped/support/HandleAllocator142b6d0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x142b770 std::vector<Handle1461580, HandleAllocator142b770<Handle1461580>>::_Tidy
// CI hash: 0x142b770 ?_Tidy@?$vector@VHandle1461580@@V?$HandleAllocator142b770@VHandle1461580@@@@@std@@AEAAXXZ
// Adapted bodies: the compared body, the same as that of its twin 0x142b6d0 (unmapped/support/HandleAllocator142b6d0.cpp, pull request 3682)
#include "HandleAllocator142b770.h"

// Disposes of every handle, frees the buffer and leaves the vector empty.
template void std::vector<Handle1461580, HandleAllocator142b770<Handle1461580>>::_Tidy();
