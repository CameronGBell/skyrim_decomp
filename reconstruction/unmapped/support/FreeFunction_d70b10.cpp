// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd70b10 Functiond70b10
// Adapted bodies: none
#include "FreeFunction_d70b10.h"

// Packages a_src into a Msg_d70b10 with kind00 set to zero and forwards it to Send_d73df0 on a_owner->sub40.
void Functiond70b10(Owner_d70b10* a_owner, const Payload_d70b10* a_src)
{
    Payload_d70b10 copy;
    copy.value00 = a_src->value00;
    copy.flag08 = a_src->flag08;
    Msg_d70b10 msg;
    msg.kind00 = 0;
    msg.payload08 = copy;
    Send_d73df0(a_owner->sub40, &msg);
}
