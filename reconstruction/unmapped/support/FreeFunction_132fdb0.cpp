// Source exposure: mixed (the pinned image listing; declarations and types from bscore/BSUserContent_584ba0.h and unmapped/support/FreeFunction_13ec100.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x132fdb0 Function132fdb0
// Adapted bodies: none
#include "FreeFunction_132fdb0.h"

// Handles one page of a content list response, appending converted records and either requesting the next page or invoking the completion callback.
void Function132fdb0(std::shared_ptr<Owner_132fdb0>* a_self, CallbackParams_132fdb0 a_params)
{
    LogHttpResponse_132fdb0(a_params.client, a_params.error, &a_params.httpInfo);
    if (a_params.error == nullptr) {
        ListResponse_132fdb0* const resp = a_params.response.ptr;
        Owner_132fdb0* const        owner = a_self->get();
        if (resp != nullptr) {
            for (const Record13ec100* it = resp->records28.begin;
                 it != resp->records28.begin + (resp->records28.end - resp->records28.begin);
                 ++it) {
                owner->items920.AddUnchecked(ConvertContent_132fdb0(*it));
            }
        }

        if (resp != nullptr && resp->loadedCount08 < resp->totalCount10) {
            ++(*a_self)->page940;
            (*a_self)->opt68 = (*a_self)->page940;
            SendNextPage_132fdb0(*a_self);
        } else {
            Owner_132fdb0* const finalOwner = a_self->get();
            finalOwner->callback08(0u, finalOwner->handle938, finalOwner->items920);
        }
    } else {
        const std::uint32_t  err = MapError_132fdb0(a_params.error);
        Owner_132fdb0* const owner = a_self->get();
        owner->callback08(err, owner->handle938, owner->items920);
    }
}
