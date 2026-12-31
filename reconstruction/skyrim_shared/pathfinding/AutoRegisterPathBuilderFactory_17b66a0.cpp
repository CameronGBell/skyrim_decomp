// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it
// SPDX-License-Identifier: CC0-1.0
// BSPathingRequest, PathBuilderBSPathingRequest: EXE_RTTI
// Slot01: GUESS(low)
// g_BSPathingRequestBuilderRegistration: GUESS(low)
// 0x17b66a0 g_BSPathingRequestBuilderRegistration (teardown)
// CI hash: 0x17b66a0 ??__Fg_BSPathingRequestBuilderRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterPathBuilderFactory_17b66a0.h"

namespace
{
class PathBuilderBSPathingRequest : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};
}

// Registers the path builder for its request type at start-up; the compared function is the destructor call of this object at exit.
static AutoRegisterPathBuilderFactory<BSPathingRequest, PathBuilderBSPathingRequest> g_BSPathingRequestBuilderRegistration;
