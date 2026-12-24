// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xde3520 Functionde3520
// Adapted bodies: none.
#include "FreeFunction_de3520.h"

// Allocate and initialize a product with both dispatch tables.
Productde3520* Functionde3520(void*, Contextde3520* context)
{
    Poolde3520* pool = context->manager->pool;
    Productde3520* product = pool->methods->requestStorage(pool, sizeof(Productde3520), 0);
    if (product) {
        Initializede3520(product, context, 3, 6);
        product->primary = g_primaryde3520;
        product->secondary = g_secondaryde3520;
        return product;
    }
    return nullptr;
}
