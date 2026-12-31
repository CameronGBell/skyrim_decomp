// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x58f890 std::_Hash<>::_Init
// CI hash: 0x58f890 ?_Init@?$_Hash@V?$_Uset_traits@PEAUElement_58f890@@V?$_Uhash_compare@PEAUElement_58f890@@U?$hash@PEAUElement_58f890@@@std@@U?$equal_to@PEAUElement_58f890@@@3@@std@@V?$allocator@PEAUElement_58f890@@@3@$0A@@std@@@std@@IEAAX_K@Z
// Adapted bodies: none.
#include "FreeFunction_58f890.h"

// Reserves and initializes the hash-table bucket vector for the requested bucket count and updates the mask and max index.
template void HashBase_58f890::_Init(std::size_t);
