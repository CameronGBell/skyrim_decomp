// Source exposure: mixed (the pinned image listing and its run-time type information; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac3660 hkTrackerLayoutCalculator::hkTrackerLayoutCalculator
// Adapted bodies: none
#include "hkTrackerLayoutCalculator_ac3660.h"

// Starts with no layouts and registers one handler for each kind of type; the calculator keeps them.
hkTrackerLayoutCalculator::hkTrackerLayoutCalculator(hkReferencedObject* a_nodeCache) :
    unk30(a_nodeCache),
    namedObjects(NamedObjectMapAllocator_ac2b20())
{
    {
        hkTrackerArrayLayoutHandler* const handler = new hkTrackerArrayLayoutHandler;
        addHandler(g_arrayName19bf370, handler);
        addHandler(g_name19bf378, handler);
        handler->removeReference();
    }
    {
        hkTrackerRefPtrLayoutHandler* const handler = new hkTrackerRefPtrLayoutHandler;
        addHandler(g_refPtrName19c06b0, handler);
        handler->removeReference();
    }
    {
        hkTrackerStringPtrLayoutHandler* const handler = new hkTrackerStringPtrLayoutHandler;
        addHandler(g_stringPtrName19bf3f8, handler);
        handler->removeReference();
    }
    {
        hkTrackerCachedHashMapLayoutHandler* const handler = new hkTrackerCachedHashMapLayoutHandler;
        addHandler(g_cachedHashMapName19c06c0, handler);
        handler->removeReference();
    }
    {
        hkTrackerStringMapLayoutHandler* const handler = new hkTrackerStringMapLayoutHandler;
        addHandler(g_stringMapName19c06d0, handler);
        addHandler(g_storageStringMapName, handler);
        handler->removeReference();
    }
}
