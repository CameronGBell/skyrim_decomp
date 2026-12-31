// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138d3c0 Function138d3c0
// Adapted bodies: none.
#include "FreeFunction_138d3c0.h"

#include <new>

#include "Allocator3356368.h"

// Allocates and constructs a Job_138d3c0 instance via the global allocator hook.
Job_138d3c0* Function138d3c0(void* a_context,
                             const char* const& a_firstText,
                             const char* const& a_secondText,
                             const std::uint16_t& a_port,
                             const ByteSpan_138d3c0& a_span,
                             const std::weak_ptr<SharedTarget_138d3c0>& a_shared,
                             void* const& a_queue,
                             const CallbackSource_138d3c0& a_callback)
{
    void* const memory = g_allocator3356368.acquire(sizeof(Job_138d3c0));
    return new (memory) Job_138d3c0(
        a_context,
        a_firstText,
        a_secondText,
        a_port,
        a_span,
        a_shared,
        a_queue,
        a_callback);
}
