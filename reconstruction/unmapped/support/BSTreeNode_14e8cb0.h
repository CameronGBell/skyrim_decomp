// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSTreeNode, BSTreeNode::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTreeNodeInput, BSTreeNodeStream, BSTreeNodeLinks, BSTreeNodeLoadBase, prefix, position, read, readCount, input, loadLink, entries, capacity, reserved, size, createStorage, grow, resize, branchCount, beforeLinks, children, branches: GUESS(low)
#pragma once

#include <cstddef>

struct BSTreeNodeInput
{
    void* prefix;
    unsigned position;
    unsigned (*read)(BSTreeNodeInput*, void*, unsigned, unsigned*, unsigned);

    void readCount(int& count)
    {
        unsigned width = sizeof(count);
        position += read(this, &count, sizeof(count), &width, 1);
    }
};

struct BSTreeNodeStream
{
    unsigned char prefix[0x298];
    BSTreeNodeInput* input;

    void loadLink();
};

struct BSTreeNodeLinks
{
    void** entries;
    unsigned capacity;
    unsigned reserved;
    unsigned size;

    bool createStorage(unsigned count, unsigned width);
    bool grow(unsigned count, unsigned used, unsigned first, unsigned offset, unsigned width);

    void resize(unsigned count)
    {
        if (count && count != size && count > capacity) {
            const bool success = capacity == 0
                ? createStorage(count, sizeof(*entries))
                : grow(count, size, 0, 0, sizeof(*entries));
            if (!success) {
                return;
            }
        }
        size = count;
    }
};

struct BSTreeNode
{
    unsigned char prefix[0x178];
    int branchCount;
    unsigned char beforeLinks[0xC];
    BSTreeNodeLinks children;
    BSTreeNodeLinks branches;

    void LoadBinary(BSTreeNodeStream& stream);
};

void BSTreeNodeLoadBase(BSTreeNode* node, BSTreeNodeStream& stream);

static_assert(offsetof(BSTreeNode, branches) == 0x1A0, "Second link array location");
