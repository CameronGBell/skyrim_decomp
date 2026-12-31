// Source exposure: mixed (pinned image listing and authorized sibling hints).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Body reconstructed from the target listing.
// SetActorValue: Sibling source: fo4-private@1b765c70 src/Game/Magic/StimpakEffect.cpp:6
// ValueModifierEffect, ValueModifierEffect::SetActorValue: SIBLING(fo4-private@1b765c70, author-permission)
// unknown00, actorValue, maxDistance: STANDIN GUESS(low)
#pragma once
#include <cstdint>
#include "../../bsscript/Actor_6c5220.h"

// MagicTarget::GetOwnerActor: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee is compared elsewhere
// Actor::IsDead: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x99
// ActiveEffectFactory, ActiveEffectFactory::CheckTargetArgs: SYMBOLS(fo4-pdb); only the first member is read
// CheckTargetArgs::target: GUESS(low)
struct ActiveEffectFactory {
    struct CheckTargetArgs {
        MagicTarget* target;  // 00
    };
};
class ValueModifierEffect {
public:
    // CheckTarget: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
    static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& a_args);
    void SetActorValue(std::uint32_t value);
    void Function5bcba0(const void* a_location);
private:
    std::uint64_t unknown00[18];
    std::uint32_t actorValue;
};
