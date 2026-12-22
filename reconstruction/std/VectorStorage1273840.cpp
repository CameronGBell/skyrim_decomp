// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; Buy follows the matched 0x12737d0 (reconstruction/unmapped/support/Obj12737d0.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x1273840 VectorStorage1273840<Element1273840>::Buy
// CI hash: 0x1273840 ?Buy@?$VectorStorage1273840@UElement1273840@@@@QEAA_N_K@Z
// 0x13488e0 VectorStorage1273840<Element13488e0>::Buy
// CI hash: 0x13488e0 ?Buy@?$VectorStorage1273840@UElement13488e0@@@@QEAA_N_K@Z
// 0x142ae10 VectorStorage1273840<Element142ae10>::Buy
// CI hash: 0x142ae10 ?Buy@?$VectorStorage1273840@UElement142ae10@@@@QEAA_N_K@Z
// 0x146fd20 VectorStorage1273840<Element146fd20>::Buy
// CI hash: 0x146fd20 ?Buy@?$VectorStorage1273840@UElement146fd20@@@@QEAA_N_K@Z
// Adapted bodies: none.
#include "VectorStorage1273840.h"

// The four vectors whose allocation step the image keeps out of line; the body is in the template.
template bool VectorStorage1273840<Element1273840>::Buy(std::size_t);
template bool VectorStorage1273840<Element13488e0>::Buy(std::size_t);
template bool VectorStorage1273840<Element142ae10>::Buy(std::size_t);
template bool VectorStorage1273840<Element146fd20>::Buy(std::size_t);
