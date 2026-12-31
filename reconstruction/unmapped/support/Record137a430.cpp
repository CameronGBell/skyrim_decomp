// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x137a430 std::allocate_shared<Record137a430, Allocator137a430<Record137a430>, OwnerDerived137a430*&, void*&, void*&, void*&>
// CI hash: 0x137a430 ??$allocate_shared@VRecord137a430@@U?$Allocator137a430@VRecord137a430@@@@AEAPEAUOwnerDerived137a430@@AEAPEAXAEAPEAXAEAPEAX@std@@YA?AV?$shared_ptr@VRecord137a430@@@0@AEBU?$Allocator137a430@VRecord137a430@@@@AEAPEAUOwnerDerived137a430@@AEAPEAX22@Z
// Adapted bodies: none
#include "Record137a430.h"

// Allocates and constructs a Record137a430 managed by std::shared_ptr via Allocator137a430.
template std::shared_ptr<Record137a430>
std::allocate_shared<Record137a430, Allocator137a430<Record137a430>, OwnerDerived137a430*&, void*&, void*&, void*&>(
    const Allocator137a430<Record137a430>&, OwnerDerived137a430*&, void*&, void*&, void*&);
