// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1459d00: GUESS(low) STANDIN; declared in Element1459d00.h
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "Element1459d00.h"

// The range copy and the vector growth operations share the element layout in Element1459d00.h.

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
bool std::vector<Element1459d00, GrowthAllocator<Element1459d00>>::_Buy(const std::size_t);  // callee at 0x1459940

template <>
template <>
Element1459d00* std::vector<Element1459d00, GrowthAllocator<Element1459d00>>::_Ucopy<const Element1459d00*>(const Element1459d00*, const Element1459d00*, Element1459d00*);  // callee at 0x14581e0

template <>
Element1459d00* std::_Copy_unchecked<const Element1459d00*, Element1459d00*>(const Element1459d00*, const Element1459d00*, Element1459d00*);  // callee at 0x1457f40
