// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project’s FreeFunction_d02940 unit at 41e2695adf (CC0-1.0) using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd02a80 Functiond02a80
// CI hash: 0xd02a80 ?Functiond02a80@@YAXPEAUProfileOwner_d02940@@@Z
// Adapted bodies: profile event dispatch from Functiond02940 (CC0-1.0).
#include "FreeFunction_d02a80.h"

// Notify the profile sink and submit a request for the named save.
void Functiond02a80(ProfileOwner_d02940* a_self)
{
    if (SystemUtil_d02940::GetSingleton()->IsReady()) {
        ProfileEvent_d02940 event;
        event.Init(2u, 2u, 4u);
        a_self->profile08.Send(&event);

        SaveRequest_d02940 request;
        request.Init(0u, 3u, 2u);
        const char* name = g_saveName20ccd30;
        SystemUtil_d02940::GetSingleton();
        ExtendedSaveUtil_d02a80::GetInstance()->Submit(name, &request);
    }
}
