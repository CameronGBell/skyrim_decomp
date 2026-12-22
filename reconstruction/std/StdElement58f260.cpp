// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x58f260 std::_Hash<>::_Check_size
// CI hash: 0x58f260 ?_Check_size@?$_Hash@V?$_Uset_traits@PEAUStdElement58f260@@V?$_Uhash_compare@PEAUStdElement58f260@@U?$hash@PEAUStdElement58f260@@@std@@U?$equal_to@PEAUStdElement58f260@@@3@@std@@V?$allocator@PEAUStdElement58f260@@@3@$0A@@std@@@std@@IEAAXXZ
#include "StdElement58f260.h"

// Grows the bucket table once the average bucket holds more elements than allowed.
template class std::unordered_set<StdElement58f260*>;
