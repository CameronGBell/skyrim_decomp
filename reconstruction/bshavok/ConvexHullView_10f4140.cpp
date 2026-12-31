// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x10f4140 ConvexHullView::GetSphericity
// CI hash: 0x10f4140 ?GetSphericity@ConvexHullView@@QEBAMXZ
// Adapted bodies: none
#include "ConvexHullView_10f4140.h"

// How close the shape is to a ball: the surface of a ball of this volume over its own.
float ConvexHullView::GetSphericity() const
{
    return std::pow(GetVolume(), 2.0f / 3.0f) * 4.8359756f / GetArea();
}
