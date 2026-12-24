// Source exposure: mixed (executable RTTI; the pinned image listing; through MemoryManager.h, community headers).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template, types as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x12ec760 std::_Ref_count_resource<unsigned char*, Lambdadc2c6e28>::_Destroy
// CI hash: 0x12ec760 ?_Destroy@?$_Ref_count_resource@PEAEULambdadc2c6e28@@@std@@EEAAXXZ
#include "Lambdadc2c6e28_12ec760.h"

// Gives the shared byte buffer back to the game heap when its last owner is gone.
template void std::_Ref_count_resource<unsigned char*, Lambdadc2c6e28>::_Destroy() noexcept;
