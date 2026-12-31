// Source exposure: mixed (community headers through BSString_10d710.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x581fb0 std::vector<BSString>::_Emplace_reallocate<const BSString&>
// CI hash: 0x581fb0 ??$_Emplace_reallocate@AEBVBSString@@@?$vector@VBSString@@V?$allocator@VBSString@@@std@@@std@@QEAAPEAVBSString@@QEAV2@AEBV2@@Z
// Adapted bodies: none
#include "FreeFunction_581fb0.h"

// Reallocates a full std::vector<BSString> and inserts a copied BSString at the requested position.
template BSString* std::vector<BSString>::_Emplace_reallocate<const BSString&>(BSString* const, const BSString&);
