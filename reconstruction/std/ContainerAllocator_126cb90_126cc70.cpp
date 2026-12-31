// Source exposure: mixed (the pinned image listing; std/ContainerAllocator_126cb90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1335350 (std/ContainerAllocator_126cb90) and written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x126cc70 std::vector<Value_126cc70, ContainerAllocator_126cb90>::vector
// CI hash: 0x126cc70 ??0?$vector@W4Value_126cc70@@U?$ContainerAllocator_126cb90@W4Value_126cc70@@@@@std@@QEAA@AEBV01@@Z
// 0x13454a0 std::vector<Value_13454a0, ContainerAllocator_126cb90>::vector
// CI hash: 0x13454a0 ??0?$vector@W4Value_13454a0@@U?$ContainerAllocator_126cb90@W4Value_13454a0@@@@@std@@QEAA@AEBV01@@Z
// 0x1427d70 std::vector<Value_1427d70, ContainerAllocator_126cb90>::vector
// CI hash: 0x1427d70 ??0?$vector@W4Value_1427d70@@U?$ContainerAllocator_126cb90@W4Value_1427d70@@@@@std@@QEAA@AEBV01@@Z
// Adapted bodies: the three copy constructors follow the instantiations of 0x1335350 in ContainerAllocator_126cb90.cpp.
#include "ContainerAllocator_126cb90_126cc70.h"

// Copies a vector of four-byte values.
template std::vector<Value_126cc70, ContainerAllocator_126cb90<Value_126cc70>>::vector(const std::vector<Value_126cc70, ContainerAllocator_126cb90<Value_126cc70>>&);
template std::vector<Value_13454a0, ContainerAllocator_126cb90<Value_13454a0>>::vector(const std::vector<Value_13454a0, ContainerAllocator_126cb90<Value_13454a0>>&);
template std::vector<Value_1427d70, ContainerAllocator_126cb90<Value_1427d70>>::vector(const std::vector<Value_1427d70, ContainerAllocator_126cb90<Value_1427d70>>&);
