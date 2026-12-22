// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; EmplaceReallocate follows the matched 0x10e400 (reconstruction/unmapped/support/Obj10e400.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x1361d0 VectorGrowth1361d0<Element1361d0>::EmplaceReallocate
// CI hash: 0x1361d0 ?EmplaceReallocate@?$VectorGrowth1361d0@W4Element1361d0@@@@QEAAPEAW4Element1361d0@@PEAW42@AEBW42@@Z
// 0x581e50 VectorGrowth1361d0<Element581e50>::EmplaceReallocate
// CI hash: 0x581e50 ?EmplaceReallocate@?$VectorGrowth1361d0@W4Element581e50@@@@QEAAPEAW4Element581e50@@PEAW42@AEBW42@@Z
// Adapted bodies: none.
#include "VectorGrowth1361d0.h"

// The two vectors whose growth step is compared; the body is in the template.
template Element1361d0* VectorGrowth1361d0<Element1361d0>::EmplaceReallocate(Element1361d0*, const Element1361d0&);
template Element581e50* VectorGrowth1361d0<Element581e50>::EmplaceReallocate(Element581e50*, const Element581e50&);
