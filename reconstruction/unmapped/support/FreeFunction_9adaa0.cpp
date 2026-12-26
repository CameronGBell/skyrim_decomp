// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x9adaa0 Object_9adaa0::~Object_9adaa0
// Adapted bodies: none
#include "FreeFunction_9adaa0.h"

namespace
{
    struct UnregisterFunctor
    {
        Handler_9adaa0* handler;

        void operator()(std::uint64_t a_handle, void*) const
        {
            handler->OnRemove(a_handle);
        }
    };
}

// Notifies the handler for each occupied handle in table, then releases table, list, and name.
Object_9adaa0::~Object_9adaa0()
{
    UnregisterFunctor functor{ handler };
    table.ForEach(functor);
}
