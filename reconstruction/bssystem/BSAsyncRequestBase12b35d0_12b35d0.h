// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part1284e80, Part1284e80::Clear, Part1284e80::unk00: GUESS(low); stand-in for member destructor callee
// BSAsyncRequestBase12b35d0, BSAsyncRequest12b35d0, unk08, unk18, unk20, unk38, unk40, unk48: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstdint>
#include <functional>

#include "bscore/BSFixedString.h"

namespace BSPlatform
{
    class Part1284e80
    {
    public:
        ~Part1284e80() { Clear(); }
        void Clear();  // callee at 0x1284e80

        std::uint64_t unk00;  // 00
    };

    class BSAsyncRequestBase12b35d0
    {
    public:
        virtual ~BSAsyncRequestBase12b35d0() {}

        std::uint8_t unk08[0x10];  // 08
        Part1284e80 unk18;  // 18
        std::uint8_t unk20[0x18];  // 20
        BSFixedString unk38;  // 38
        std::uint8_t unk40[0x8];  // 40
    };
    static_assert(sizeof(BSAsyncRequestBase12b35d0) == 0x48, "base layout size");

    // Abstract intermediate request base; concrete subclasses install the derived vtable.
    class __declspec(novtable) BSAsyncRequest12b35d0 : public BSAsyncRequestBase12b35d0
    {
    public:
        ~BSAsyncRequest12b35d0() override;
        virtual void Slot01() = 0;

        std::function<void()> unk48;  // 48
    };
    static_assert(sizeof(BSAsyncRequest12b35d0) == 0x88, "layout size");
}
