// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1344410 NodeArray_1344410::Resize
// CI hash: 0x1344410 ?Resize@NodeArray_1344410@@QEAAX_K@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "NodeArray_1344410.h"

#include <new>

namespace
{
// Destroys one element in place, if there is one, as the destroy function of a container's allocator does.
template <class T>
inline void DestroyElement(T* a_element)
{
    if (a_element) {
        a_element->~T();
    }
}

// Destroys the first a_count nodes in order; their block stays.
inline void DestroyNodes(Node1344410* a_nodes, std::size_t a_count)
{
    for (std::size_t i = 0; i < a_count; ++i) {
        DestroyElement(a_nodes + i);
    }
}
}

// Gives the old nodes back and makes new ones. Destroying a node empties the array of its children in the same way.
void NodeArray_1344410::Resize(std::size_t a_count)
{
    if (Node1344410* old = nodes) {
        DestroyNodes(old, count);
        allocator->Free(old);
    }
    if (a_count > 0) {
        Node1344410* block = static_cast<Node1344410*>(allocator->Allocate(a_count * sizeof(Node1344410)));
        for (std::size_t i = 0; i < a_count; i++) {
            new (&block[i]) Node1344410();
        }
        nodes = block;
    } else {
        nodes = nullptr;
    }
    count = a_count;
}
