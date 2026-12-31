// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bscore/BSSimpleList.h and bscore/MemoryManager.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x635bb0 Function635bb0
// CI hash: 0x635bb0 ?Function635bb0@@YAXPEAUFileList_635bb0@@PEBDII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_1_o2.cpp:114
// Adapted bodies: Function635bb0, from src/f4staging/f4blk_140d00000_1_o2.cpp (0x140d01f50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_635bb0.h"

// Adds an entry made of the name and the two numbers to the list. The nodes are gone through from the front: an empty node takes the
// entry, and a node whose sum of numbers is not above the entry's gets it put before itself, whichever comes first. The end of the list
// takes it when no node does.
void Function635bb0(FileList_635bb0* list, const char* name, std::uint32_t first, std::uint32_t second)
{
    using Node = BSSimpleList<FileEntry_635bb0*>;

    FileEntry_635bb0* entry = static_cast<FileEntry_635bb0*>(MemoryManager::Instance().Allocate(sizeof(FileEntry_635bb0), 0, false));
    strcpy_s(entry->path, sizeof(entry->path), name);
    entry->first = first;
    entry->second = second;
    Node* firstNode = &list->files;
    bool inserted = false;
    Node* previous = nullptr;
    // Goes on until the entry is in the list or the list is at its end.
    for (Node* node = firstNode; node && !inserted; previous = node, node = node->m_pkNext) {
        if (!node->m_item) {
            node->m_item = entry;
            inserted = true;
        } else if (FileEntry_635bb0::compare(*entry, *node->m_item) > 0) {
            if (!node->m_pkNext) {
                node->m_pkNext = new Node(entry);
                inserted = true;
            }
        } else {
            if (!previous) {
                firstNode->AddHead(entry);
            } else {
                previous->m_pkNext = new Node(entry);
                previous->m_pkNext->m_pkNext = node;
            }
            inserted = true;
        }
    }
}
