// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// PathingRequestStopMoving, PathBuilderStopMovingPath: EXE_RTTI
// Slot01: GUESS(low)
// g_PathingRequestStopMovingBuilderRegistration: GUESS(low)
// 0x178df00 g_PathingRequestStopMovingBuilderRegistration (teardown)
// CI hash: 0x178df00 ??__Fg_PathingRequestStopMovingBuilderRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterPathBuilderFactory_178df00.h"

namespace
{
class PathBuilderStopMovingPath : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};
}

// Registers the path builder for its request type at start-up; the compared function is the destructor call of this object at exit.
static AutoRegisterPathBuilderFactory<PathingRequestStopMoving, PathBuilderStopMovingPath> g_PathingRequestStopMovingBuilderRegistration;
