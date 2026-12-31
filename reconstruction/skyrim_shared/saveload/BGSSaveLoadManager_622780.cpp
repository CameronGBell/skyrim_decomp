// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x622780 BGSSaveLoadManager::Function622780
// Adapted bodies: none
#include "BGSSaveLoadManager_622780.h"

#include "../../unmapped/support/Obj159b3b0.h"
#include "../../unmapped/support/Objd03090.h"

namespace
{
    // SaveDataSingletonView, Slot10, Slot78: GUESS(low); only slots 0x10 and 0x78 are observed in this function.
    class SaveDataSingletonView
    {
    public:
        virtual void Slot00();
        virtual void Slot08();
        virtual void Slot10(void* a_arg, void* a_out, std::uint32_t a_zero, std::uint8_t a_flag);  // 10
        virtual void Slot18();
        virtual void Slot20();
        virtual void Slot28();
        virtual void Slot30();
        virtual void Slot38();
        virtual void Slot40();
        virtual void Slot48();
        virtual void Slot50();
        virtual void Slot58();
        virtual void Slot60();
        virtual void Slot68();
        virtual void Slot70();
        virtual void Slot78(void* a_out, Obj159b3b0* a_req);  // 78
    };
}

void BGSSaveLoadManager::Function622780(void* a_arg, std::uint32_t a_arg2)
{
    Obj159b3b0 request;
    std::uint8_t out[0x110];

    request.Function159b3b0(2, 0, 0);
    auto* singleton = reinterpret_cast<SaveDataSingletonView*>(Callee159a8d0());
    singleton->Slot10(a_arg, out, 0, 0);
    singleton = reinterpret_cast<SaveDataSingletonView*>(Callee159a8d0());
    singleton->Slot78(out, &request);
}
