// Source exposure: mixed (the pinned image listing and the community and project declarations in the included headers).
// Code origin: removal reconstructed from the pinned image, recycling adapted from thirdparty/scaleform/ASStringManager_d0a390.cpp, node hash follows HashTypes_d0ad50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd0a680 ScriptNode_d0a680::Release
// CI hash: 0xd0a680 ?Release@ScriptNode_d0a680@@QEAAXXZ
// 0xd0a7e0 ScriptNode_d0a680::ReleaseNode
// CI hash: 0xd0a7e0 ?ReleaseNode@ScriptNode_d0a680@@QEAAXXZ
#include "ScriptStrings_d0a680.h"

// Release owned text and place the node on the manager's free list.
inline void ScriptStrings_d0a680::Recycle(ScriptNode_d0a680* a_node)
{
    char* data = const_cast<char*>(a_node->data);
    if (data) {
        if (!(a_node->hashFlags & ScriptNode_d0a680::kConstant)) {
            if (a_node->size < kSmallLimit) {
                auto* chunk = reinterpret_cast<TextChunk_d0a680*>(data);
                chunk->next = freeChunks;
                freeChunks = chunk;
            } else {
                GMemory::pGlobalHeap->Free(data);
            }
        }
        a_node->data = nullptr;
    }
    a_node->nextFree = freeNodes;
    freeNodes = a_node;
}

// Drop a reference, releasing a distinct cached lowercase version on the last reference.
void ScriptNode_d0a680::Release()
{
    if (--refCount == 0) {
        if (lowercase != this && lowercase) {
            lowercase->Release();
        }
        auto* owner = GetOwner();
        auto& nodes = owner->nodes;
        if (nodes.table) {
            SPInt index = hashFlags & nodes.table->sizeMask;
            auto* entry = &nodes.GetEntry(index);
            if (!entry->IsEmpty() && entry->GetCachedHash(nodes.table->sizeMask) == index) {
                const UPInt home = index;
                SPInt previous = kEndOfChain;
                for (;;) {
                    if (entry->GetCachedHash(nodes.table->sizeMask) == home && entry->value == this) {
                        if (home == index) {
                            if (entry->nextInChain != kEndOfChain) {
                                auto* successor = &nodes.GetEntry(entry->nextInChain);
                                entry->Clear();
                                new (entry) ScriptStrings_d0a680::Entry(*successor);
                                entry = successor;
                            }
                        } else {
                            nodes.GetEntry(previous).nextInChain = entry->nextInChain;
                        }
                        entry->Clear();
                        --nodes.table->entryCount;
                        break;
                    }
                    previous = index;
                    index = entry->nextInChain;
                    if (index == kEndOfChain) {
                        break;
                    }
                    entry = &nodes.GetEntry(index);
                }
            }
        }
        owner->Recycle(this);
    }
}

// The caller already dropped the last reference.
void ScriptNode_d0a680::ReleaseNode()
{
    ScriptNode_d0a680* lower = lowercase;
    if (lower != this && lower) {
        if (--lower->refCount == 0) {
            lower->ReleaseNode();
        }
    }
    auto* owner = GetOwner();
    auto& nodes = owner->nodes;
    if (nodes.table) {
        SPInt index = hashFlags & nodes.table->sizeMask;
        auto* entry = &nodes.GetEntry(index);
        if (!entry->IsEmpty() && entry->GetCachedHash(nodes.table->sizeMask) == index) {
            const UPInt home = index;
            SPInt previous = kEndOfChain;
            for (;;) {
                if (entry->GetCachedHash(nodes.table->sizeMask) == home && entry->value == this) {
                    if (home == index) {
                        if (entry->nextInChain != kEndOfChain) {
                            auto* successor = &nodes.GetEntry(entry->nextInChain);
                            entry->Clear();
                            new (entry) ScriptStrings_d0a680::Entry(*successor);
                            entry = successor;
                        }
                    } else {
                        nodes.GetEntry(previous).nextInChain = entry->nextInChain;
                    }
                    entry->Clear();
                    --nodes.table->entryCount;
                    break;
                }
                previous = index;
                index = entry->nextInChain;
                if (index == kEndOfChain) {
                    break;
                }
                entry = &nodes.GetEntry(index);
            }
        }
    }
    owner->Recycle(this);
}
