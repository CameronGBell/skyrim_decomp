// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template with the element and allocator in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x142b6d0 std::vector<Handle1461580, HandleAllocator142b6d0<Handle1461580>>::_Tidy
// CI hash: 0x142b6d0 ?_Tidy@?$vector@VHandle1461580@@V?$HandleAllocator142b6d0@VHandle1461580@@@@@std@@AEAAXXZ
// Adapted bodies: none
#include "HandleAllocator142b6d0.h"

// Disposes of every handle, frees the buffer and leaves the vector empty.
template void std::vector<Handle1461580, HandleAllocator142b6d0<Handle1461580>>::_Tidy();
