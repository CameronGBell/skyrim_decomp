// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3f790 Functiond3f790
// Adapted bodies: none.
#include "FreeFunction_d3f790.h"

// Release owned resources before switching to the base table and destroying the child.
void Functiond3f790(Object_d3f790* object)
{
    object->table = DerivedTable_d3f790;
    if (object->second)
        Release_d3f790(object->second);
    if (object->first)
        Release_d3f790(object->first);
    if (object->resource)
        FreeResource_d3f790(object->resource);
    object->table = BaseTable_d3f790;
    if (object->child)
        DestroyChild_d3f790(object->child, 1);
}
