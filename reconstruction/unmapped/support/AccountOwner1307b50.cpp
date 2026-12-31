// Source exposure: mixed (the pinned image listing; type names of the image and CrashLogger PDB names through the included headers).
// Code origin: Touch in the header is adapted from the merged LockedTime_13092b0; the rest is an original reconstruction from the pinned image listing, put together from merged classes.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1307b50 AccountOwner1307b50::AccountOwner1307b50
// CI hash: 0x1307b50 ??0AccountOwner1307b50@@QEAA@XZ
// 0x13074d0 std::_Ref_count_obj_alloc<AccountOwner1307b50, bnet::impl::StdAllocator<AccountOwner1307b50>>::_Ref_count_obj_alloc
// CI hash: 0x13074d0 ??$?0$$V@?$_Ref_count_obj_alloc@VAccountOwner1307b50@@V?$StdAllocator@VAccountOwner1307b50@@@impl@bnet@@@std@@QEAA@AEBV?$StdAllocator@VAccountOwner1307b50@@@impl@bnet@@@Z
// Adapted bodies: Touch, in the header, from LockedTime_13092b0::Touch in unmapped/support/LockedTime_13092b0.cpp (this project, CC0-1.0)
#include "AccountOwner1307b50.h"

// Starts without a session or user record, makes the session that downloads for this account and notes the time.
AccountOwner1307b50::AccountOwner1307b50() :
    time(0),
    flagB0(false)
{
    download = MakeDownloadSession1307b50(this);
    Touch();
}

// The block that std::allocate_shared makes for an account owner: the counts and, behind them, the owner itself.
template std::_Ref_count_obj_alloc<AccountOwner1307b50, bnet::impl::StdAllocator<AccountOwner1307b50>>::_Ref_count_obj_alloc(
    const bnet::impl::StdAllocator<AccountOwner1307b50>&);
