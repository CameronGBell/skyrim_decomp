// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xdc0cf0 Ownerdc0cf0::Functiondc0cf0
// CI hash: 0xdc0cf0 ?Functiondc0cf0@Ownerdc0cf0@@QEAAXPEAUContextdc0cf0@@IH_KIIE@Z
// Adapted bodies: none.
#include "Ownerdc0cf0_dc0cf0.h"

// The request object built on the stack: a table pointer and the values passed in.
struct StackRequestdc0cf0
{
    // guess: a slot of the request that is not used here.
    virtual void Unk_00();  // 00

    std::uint32_t unk08;  // 08
    std::int32_t  unk0c;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1c;  // 1C
    std::uint8_t  unk20;  // 20
};

// Builds a request on the stack from the arguments and hands it, the context, this object's second
// part (its Targetdc0cf0 base, passed as this) and the table entry two past the index to the callee.
void Ownerdc0cf0::Functiondc0cf0(Contextdc0cf0* a_context, std::uint32_t a_value, std::int32_t a_index, std::uint64_t a_arg4, std::uint32_t a_arg5, std::uint32_t a_arg6, std::uint8_t a_arg7)
{
    StackRequestdc0cf0 request;
    request.unk10 = a_arg4;
    request.unk18 = a_arg5;
    request.unk1c = a_arg6;
    request.unk20 = a_arg7;
    Targetdc0cf0* target = this;
    request.unk08 = a_value;
    request.unk0c = a_index;
    Calleedb8f90(a_context, target, a_context->unkf0 + a_index + 2, &request);
}
