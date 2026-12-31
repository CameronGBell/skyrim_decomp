// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling sources; solved units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x50b2b0 BGSDistantTreeBlock::Attach
#include "BGSDistantTreeBlock_50b2b0.h"

// Makes a shape for each kind of tree in a block that is loaded and puts it into the scene.
void BGSDistantTreeBlock::Attach()
{
    AutoMemContext context(kMemoryContext);
    if (doneLoading && !attached) {
        for (std::uint32_t i = 0; i < treeGroups.QSize(); ++i) {
            TreeGroup&      group = *treeGroups[i];
            const TreeType& type = GetTreeType(group.treeType);
            group.geometry = new BSMultiStreamInstanceTriShape(type.shape, kInstances);

            const std::int32_t cellX = node->cellX;
            const std::int32_t cellY = node->cellY;
            group.geometry->local.translate = NiPoint3(cellX * g_cellLength18215d4, cellY * g_cellLength18215d4, 0.0f);

            BSShaderProperty* const shaderProperty = new BSDistantTreeShaderProperty();
            shaderProperty->SetFlags(BSShaderProperty::EShaderPropertyFlag8::kTwoSided, true);
            SetupInstanceVB(group);
            group.geometry->SetShaderProperty(shaderProperty);
            group.geometry->AttachProperty(g_treeLODAlphaProperty31f4e08);
            g_treeLODNode3203520->AttachChild(group.geometry, true);
            node->manager->treesChanged = true;
        }
        attached = true;
    }
}
