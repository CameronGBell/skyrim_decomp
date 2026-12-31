// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1399470 Owner1399470::Run
// CI hash: 0x1399470 ?Run@Owner1399470@@QEAA?AUResult1399470@@V?$shared_ptr@UTarget1399470@@@std@@GGG_KAEB_KPEAUFactory1399470@@@Z
// Adapted bodies: none.
#include "FreeFunction_1399470.h"

// Builds a parameterized result handle from the global client, creates an item, and forwards it.
Result1399470 Owner1399470::Run(
    std::shared_ptr<Target1399470> a_target,
    std::uint16_t                  a_first,
    std::uint16_t                  a_second,
    std::uint16_t                  a_third,
    std::uint64_t                  a_param,
    const std::uint64_t&           a_unk08,
    Factory1399470*                a_factory)
{
    Counter1399470* const counter = &GetContext12fc5f0()->client->counter;
    Result1399470 result = MakeResult14182f0(
        owner->shared_from_this(),
        counter,
        a_first,
        a_second,
        a_third);
    Forward1392f40(
        a_first,
        a_second,
        a_third,
        a_param,
        Item1399470(a_target, GetPayload1418010(&result), a_unk08, a_factory));
    return result;
}
