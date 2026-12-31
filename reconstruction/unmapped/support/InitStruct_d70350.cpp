// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MsgFormat_d70350::MsgFormat_d70350.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd70350 MsgFormat_d70350::MsgFormat_d70350
// CI hash: 0xd70350 ??0MsgFormat_d70350@@QEAA@AEBVSink_d70350@0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_5_o2.cpp:1710
#include "InitStruct_d70350.h"

// Initializes MsgFormat_d70350 with default formatting state and the given output sink.
MsgFormat_d70350::MsgFormat_d70350(const Sink_d70350& r)
    : EscapeChar('%')
    , FirstArgNum((*reinterpret_cast<const void* const**>(this) = kMsgFormatVtbl_d70350, 0))
    , NonPosParamNum(0)
    , UnboundFmtrInd(static_cast<unsigned short>(-1))
    , StrSize(0)
    , pLocaleProvider(nullptr)
    , Result(r)
{
}
