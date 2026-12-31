// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, as in the merged std/ContainerAllocator_126cb90.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x1428bc0 std::vector<double, ContainerAllocator_126cb90>::operator=
// CI hash: 0x1428bc0 ??4?$vector@NU?$ContainerAllocator_126cb90@N@@@std@@QEAAAEAV01@AEBV01@@Z
// Adapted bodies: none; the compared body is the standard container's own member
// Labels: in the header of this unit.
#include "ContainerAllocator_126cb90_1428bc0.h"

// The whole vector; the compared function assigns one vector of numbers to another.
template class std::vector<double, ContainerAllocator_126cb90<double>>;
