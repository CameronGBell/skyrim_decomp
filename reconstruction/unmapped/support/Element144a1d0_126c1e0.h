// Source exposure: mixed (type names in the pinned image; the pinned image listing; Element12ea460.h, Element13f49d0.h, Element13f6cf0.h, Element144a1d0.h, Element1477010.h, FreeFunction_13348a0.h, GrowthAllocator.h, unmapped/buffers/HookedText_1268750.h and TextRecord126d710.h, labelled there; CrashLogger PDB function boundaries behind TextRecord126d710.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template; the vector of 0x126c1e0 is the model and the other seven are the same template for other items.
// Adapted bodies: none; the eight copy constructors are instantiations of the standard header template.
// Element144a1d0, Element1477010, Element12ea460, PairElem_13348a0: from Element144a1d0.h, Element1477010.h, Element12ea460.h and FreeFunction_13348a0.h, labelled there
// Element13f49d0, Element13f6cf0, GrowthAllocator, TextRecord126d710, HookedText: from Element13f49d0.h, Element13f6cf0.h, GrowthAllocator.h, unmapped/buffers/TextRecord126d710.h and unmapped/buffers/HookedText_1268750.h, labelled there
// _Ucopy, _Xlength: GUESS(low); the names of the standard template's own members
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Element12ea460.h"
#include "Element13f49d0.h"
#include "Element13f6cf0.h"
#include "Element144a1d0.h"
#include "Element1477010.h"
#include "FreeFunction_13348a0.h"
#include "GrowthAllocator.h"
#include "unmapped/buffers/HookedText_1268750.h"
#include "unmapped/buffers/TextRecord126d710.h"

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
// noinline: the game has this member of the standard library out of line at 0x1268a10, and the copy constructor calls it there.
template <>
template <>
Element144a1d0* std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>::_Ucopy<Element144a1d0*>(Element144a1d0*, Element144a1d0*, Element144a1d0*);  // callee at 0x1268a10

// noinline: the game has this member of the standard library out of line at 0x1274280, and the copy constructor calls it there.
template <>
void std::vector<TextRecord126d710, GrowthAllocator<TextRecord126d710>>::_Xlength();  // callee at 0x1274280

// noinline: the game has this member of the standard library out of line at 0x1268ba0, and the copy constructor calls it there.
template <>
template <>
TextRecord126d710* std::vector<TextRecord126d710, GrowthAllocator<TextRecord126d710>>::_Ucopy<TextRecord126d710*>(TextRecord126d710*, TextRecord126d710*, TextRecord126d710*);  // callee at 0x1268ba0

// noinline: the game has this member of the standard library out of line at 0x1268c20, and the copy constructor calls it there.
template <>
template <>
Element1477010* std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Ucopy<Element1477010*>(Element1477010*, Element1477010*, Element1477010*);  // callee at 0x1268c20

// noinline: the game has this member of the standard library out of line at 0x133c6f0, and the copy constructor calls it there.
template <>
void std::vector<PairElem_13348a0, GrowthAllocator<PairElem_13348a0>>::_Xlength();  // callee at 0x133c6f0

// noinline: the game has this member of the standard library out of line at 0x13348a0, and the copy constructor calls it there.
template <>
template <>
PairElem_13348a0* std::vector<PairElem_13348a0, GrowthAllocator<PairElem_13348a0>>::_Ucopy<PairElem_13348a0*>(PairElem_13348a0*, PairElem_13348a0*, PairElem_13348a0*);  // callee at 0x13348a0

// noinline: the game has this member of the standard library out of line at 0x1376860, and the copy constructor calls it there.
template <>
template <>
Element12ea460* std::vector<Element12ea460, GrowthAllocator<Element12ea460>>::_Ucopy<Element12ea460*>(Element12ea460*, Element12ea460*, Element12ea460*);  // callee at 0x1376860

// noinline: the game has this member of the standard library out of line at 0x1274160, and the copy constructor calls it there.
template <>
void std::vector<HookedText<0x40>, GrowthAllocator<HookedText<0x40> >>::_Xlength();  // callee at 0x1274160

// noinline: the game has this member of the standard library out of line at 0x1268810, and the copy constructor calls it there.
template <>
template <>
HookedText<0x40>* std::vector<HookedText<0x40>, GrowthAllocator<HookedText<0x40> >>::_Ucopy<HookedText<0x40>*>(HookedText<0x40>*, HookedText<0x40>*, HookedText<0x40>*);  // callee at 0x1268810

// noinline: the game has this member of the standard library out of line at 0x12688d0, and the copy constructor calls it there.
template <>
template <>
Element13f49d0* std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Ucopy<Element13f49d0*>(Element13f49d0*, Element13f49d0*, Element13f49d0*);  // callee at 0x12688d0

// noinline: the game has this member of the standard library out of line at 0x1268ca0, and the copy constructor calls it there.
template <>
template <>
Element13f6cf0* std::vector<Element13f6cf0, GrowthAllocator<Element13f6cf0>>::_Ucopy<Element13f6cf0*>(Element13f6cf0*, Element13f6cf0*, Element13f6cf0*);  // callee at 0x1268ca0
