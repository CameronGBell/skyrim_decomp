// Source exposure: binary-analysis (the pinned image listing and its run-time type information; the compiler's standard <functional>).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc; the body of the lambda is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125a960 std::_Func_impl_no_alloc<Lambda25dd7bd3, void, BSPlatform::BNetResult, std::uint64_t, bool>::_Do_call
// CI hash: 0x125a960 ?_Do_call@?$_Func_impl_no_alloc@ULambda25dd7bd3@@XW4BNetResult@BSPlatform@@_K_N@std@@EEAAX$$QEAW4BNetResult@BSPlatform@@$$QEA_K$$QEA_N@Z
// Adapted bodies: none
#include "Lambda25dd7bd3_125a960.h"

// Runs the lambda that the std::function holds.
template void std::_Func_impl_no_alloc<Lambda25dd7bd3, void, BSPlatform::BNetResult, std::uint64_t, bool>::_Do_call(BSPlatform::BNetResult&&, std::uint64_t&&, bool&&);
