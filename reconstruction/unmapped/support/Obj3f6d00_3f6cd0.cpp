// Source exposure: binary-analysis; no external implementation source reused.
// Code origin: original reconstruction from binary analysis.
// 0x3f6cd0 Obj3f6d00::Derived::Derived
// CI hash: 0x3f6cd0 ??0Derived@Obj3f6d00@@QEAA@AEBIPEAX@Z
// Adapted bodies: none
#include "Obj3f6d00_3f6cd0.h"

// Starts an empty node list, storing the owner pointer and a copy of the value.
Obj3f6d00::Derived::Derived(const std::uint32_t& value, void* owner)
    : Base(value, owner), head(nullptr)
{
}
