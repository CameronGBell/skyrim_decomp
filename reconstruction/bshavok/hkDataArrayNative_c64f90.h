// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations through hkDataArrayNative_1a18ae8.h and hkDataWorldNative_c64120.h).
// Code origin: original reconstruction from the pinned image listing.
// hkDataArrayNative, WrapElement, At, type, elementClass, world: declared and labelled in hkDataArrayNative_1a18ae8.h
// hkDataWorldNative, NativeVariant, GetClassNameRegistry, GetVtableClassRegistry: declared and labelled in hkDataWorldNative_c64120.h
// ResolveNative, WrapNative, a_index, item, a_class, a_address, a_vtables, a_classes, a_item, a_world: GUESS(low)
#pragma once

#include "hkDataArrayNative_1a18ae8.h"
#include "hkDataWorldNative_c64120.h"

NativeVariant ResolveNative(const hkClass* a_class, const void* a_address, const hkReferencedObject* a_vtables, const hkReferencedObject* a_classes);  // callee at 0xc657a0
void* WrapNative(const NativeVariant& a_item, const hkDataWorldNative* a_world);  // callee at 0xc65980
