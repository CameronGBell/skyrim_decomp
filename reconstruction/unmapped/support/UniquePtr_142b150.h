// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: twin of 0x12ff390 (unmapped/support/UniquePtr_12ff390): the same function of the toolchain's vector over another element type.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: reconstruction/unmapped/support/UniquePtr_12ff390.cpp
// Object142b150, HolderVector142b150: GUESS(low) STANDIN
// bnet::UniquePtr, bnet::impl::StdAllocator: EXE_RTTI; declared in the included headers
#pragma once

#include <vector>

#include "StdAllocator.h"
#include "UniquePtr.h"

// What the pointers in the vector own. Its real type is not established: the function only passes it on.
class Object142b150;

// Only the cleanup of a failed growth, at 0x171eb90, calls the compared function.
using HolderVector142b150 =
    std::vector<bnet::UniquePtr<Object142b150>, bnet::impl::StdAllocator<bnet::UniquePtr<Object142b150>>>;

extern template void HolderVector142b150::_Destroy(
    bnet::UniquePtr<Object142b150>*, bnet::UniquePtr<Object142b150>*);  // compared: 0x142b150
