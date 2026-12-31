// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// PathingRequest, PathBuilderPathingRequest: EXE_RTTI
// Slot01: GUESS(low)
// g_PathingRequestBuilderRegistration: GUESS(low)
// 0x178dee0 g_PathingRequestBuilderRegistration (teardown)
// CI hash: 0x178dee0 ??__Fg_PathingRequestBuilderRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterPathBuilderFactory_178dee0.h"

namespace
{
class PathBuilderPathingRequest : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};
}

// Registers the path builder for its request type at start-up; the compared function is the destructor call of this object at exit.
static AutoRegisterPathBuilderFactory<PathingRequest, PathBuilderPathingRequest> g_PathingRequestBuilderRegistration;
