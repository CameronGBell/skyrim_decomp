// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129ae40 HttpResponseInfo::cancel_and_cleanup_response_129ae40
// Adapted bodies: none
#include "FreeFunction_129ae40.h"

// Implements HttpResponseInfo::cancel_and_cleanup_response_129ae40 matching the pinned binary behavior.
void HttpResponseInfo::cancel_and_cleanup_response_129ae40(CallbackParams&& a_params)
{
    CallbackHandler{}(std::forward<CallbackParams>(a_params));
}
