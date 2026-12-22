// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12455b0 Obj12455b0::Obj12455b0
// CI hash: 0x12455b0 ??0Obj12455b0@@QEAA@AEBU?$Ref12455b0@URefTarget12455b0@@@@AEBU?$Ref12455b0@UCounted12455b0@@@@PEAVClient12455b0@@PEAX3MM@Z
// Adapted bodies: none
#include "Obj12455b0.h"

// Stores the arguments, registers with the client and reads the second point.
Obj12455b0::Obj12455b0(const Ref12455b0<RefTarget12455b0>& a_first, const Ref12455b0<Counted12455b0>& a_second,
                       Client12455b0* a_client, void* a_unk30, void* a_unk38, float a_unk40, float a_unk44) :
    unk18(a_first), unk20(a_second), unk28(a_client), unk30(a_unk30),
    unk38(a_unk38), unk40(a_unk40), unk44(a_unk44)
{
    a_client->Attach(this);
    unk28->GetPoint(unk0C);
}
