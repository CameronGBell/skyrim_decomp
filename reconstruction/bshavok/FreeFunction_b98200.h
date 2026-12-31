// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, RTTI and a Fallout 3 sibling similarity through hkLoader_c3c5c0.h, community declarations through hkReferencedObject_aac9a0.h).
// Code origin: original reconstruction from the pinned image listing.
// hkStreamReader, hkResource, hkClass, LoadResource, LoadFlags, GetClassName: declared and labelled in hkLoader_c3c5c0.h
// hkRootLevelContainer: OBSERVED; as in hkRootLevelContainer_b2f2c0.h
// LoadObject_b98200, GetRoot_b982e0, FindType_b2ef70, FindName_b2f090, g_class3265500, g_name19f6968, g_name19f6978: GUESS(low)
// a_reader, a_output, a_resource, a_root, a_name, a_previous, resource, root, object, names, i: GUESS(low)
#pragma once

#include "bshavok/hkLoader_c3c5c0.h"

class hkRootLevelContainer;
extern const hkClass g_class3265500;
extern const char g_name19f6968[];
extern const char g_name19f6978[];

hkRootLevelContainer* GetRoot_b982e0(hkResource* a_resource);
void* FindType_b2ef70(hkRootLevelContainer* a_root, const char* a_name, void* a_previous);
void* FindName_b2f090(hkRootLevelContainer* a_root, const char* a_name, void* a_previous);
void* LoadObject_b98200(hkStreamReader* a_reader, hkResource** a_output);
