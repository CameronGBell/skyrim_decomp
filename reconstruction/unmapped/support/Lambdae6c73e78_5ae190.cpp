// Source exposure: mixed (pinned image listing; the image's RTTI and std::function tables).
// Code origin: an explicit instantiation of a standard library member, written after std/StdCallableSlots1.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x5ae190 std::_Func_impl_no_alloc<Lambdae6c73e78, void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&>::_Delete_this
// CI hash: 0x5ae190 ?_Delete_this@?$_Func_impl_no_alloc@ULambdae6c73e78@@XW4BNetResult@BSPlatform@@_KAEBVBSUserContent@3@@std@@EEAAX_N@Z
// Adapted bodies: none
#include "Lambdae6c73e78_5ae190.h"

// Destroys the callable and frees the object when it was allocated on the heap.
template void std::_Func_impl_no_alloc<Lambdae6c73e78, void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&>::_Delete_this(bool) noexcept;
