// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaff450 hkbVariableBindingSet::updateBindings
// Adapted bodies: none.
#include "hkbVariableBindingSet_aff450.h"

void hkbVariableBindingSet::updateBindings(const hkbContext& a_context, bool a_toVariable, void* a_object)
{
    hkbBehaviorGraph* rootBehavior = a_context.character->behaviorGraph;
    hkbBehaviorGraph* behavior = a_context.behavior;
    if (!rootBehavior->data) {
        return;
    }

    VariableBindingState state;
    state.variableValueSet = rootBehavior->unkD8;
    const hkbCharacterSetup* setup = a_context.character->getSetup();
    state.characterPropertyValues = (setup && setup->data ? setup->data->characterPropertyValues : hkRefPtr<hkbVariableValueSet>(nullptr))._ptr;
    state.unk10 = behavior->unkC8;
    state.unk18 = rootBehavior->unkC8;
    state.unk20 = behavior->unkD0;
    state.unk28 = a_context.character->getSetup()->getUnk50();
    state.variableInfos = behavior->getVariableInfos();
    state.characterPropertyInfos = behavior->getPropertyInfos();
    state.minValues = rootBehavior->getMin();
    state.maxValues = rootBehavior->getMax();
    state.numVariables = behavior->getNumVariables();
    state.numCharacterProperties = behavior->getNumProperties();
    state.numVariableBounds = rootBehavior->getNumBounds();
    state.boolChanged = false;

    const std::int32_t numBindings = bindings._size;
    for (std::int32_t i = 0; i < numBindings; ++i) {
        VariableBinding& binding = bindings._data[i];
        if (binding.offsetInObjectPlusOne > 0) {
            hkbVariableBindingSetUtils::updateBinding(state, binding, i == indexOfActivationBinding, a_object, a_toVariable);
        }
    }

    a_context.character->behaviorGraph->unk12E = a_context.character->behaviorGraph->unk12E | state.boolChanged;
}
