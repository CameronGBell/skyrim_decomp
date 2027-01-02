// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; merged neighbour units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the search for the idles and the work on each of them follow the listing alone.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_7_o2.cpp:787
// Adapted bodies: MovementControllerNPC::SelectIdle, from that body (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x795350 MovementControllerNPC::SelectIdle
// found, process, action: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// possibleIdles, results, i, result, clips, sequence, playable, stop, start, chosen, guard, noMovement, kSequenceRoom, kPlayerPriority, kActorPriority, a_movementData, a_filter, a_result: GUESS(low)
#include "MovementControllerNPC_795350.h"

namespace
{
    // An idle and the one that stops or starts the actor before it.
    constexpr std::uint32_t kSequenceRoom = 2;

    // How urgent the animation files are.
    constexpr std::uint32_t kPlayerPriority = 2;
    constexpr std::uint32_t kActorPriority = 1;
}

// Finds the idles that fit the coming movement, works out the movement each of them brings and lets the filter choose one.
bool MovementControllerNPC::SelectIdle(const IdleSelectionMovementData& a_movementData, ISelectIdleFilter& a_filter, IdleResultMovementData& a_result)
{
    using AnimationSystemUtils::UtilsClipData;

    bool found = false;
    if (unk1A8 || unk188.QSize()) {
        StopIdle();
    }
    if (pActor && GetInterface(g_messageInterfaceName3350a40)) {
        AIProcess* const process = pActor->currentProcess;
        if (pActor->Function6af250() == 0) {
            process->Function702ee0(a_movementData);

            TESForm* action = nullptr;
            switch (a_movementData.type) {
            case IdleSelectionMovementData::PATH_START:
                action = Function154440(kActionPathStart);
                break;
            case IdleSelectionMovementData::PATH_END:
                action = Function154440(kActionPathEnd);
                break;
            case IdleSelectionMovementData::LARGE_DELTA:
                action = Function154440(kActionLargeMovementDelta);
                break;
            }

            if (action) {
                BSScrapArray<TESIdleForm*> possibleIdles;
                g_idleManager21a05f0->CollectIdles3b9c70(pActor, action, possibleIdles, nullptr);
                if (possibleIdles.QSize()) {
                    BSScrapArray<IdleResultMovementData> results(possibleIdles.QSize());
                    for (std::uint32_t i = 0; i < possibleIdles.QSize(); ++i) {
                        IdleResultMovementData& result = results[results.Add()];
                        result.unk60 = false;

                        BSScrapArray<UtilsClipData> clips;
                        BSScrapArray<TESIdleForm*>  sequence(kSequenceRoom);
                        sequence.Add(possibleIdles[i]);
                        bool playable = Function3b9a20(pActor, sequence, clips, -1);
                        if (a_movementData.type == IdleSelectionMovementData::PATH_END) {
                            if (!playable) {
                                TESIdleForm* const stop = g_idleManager21a05f0->Function3b91d0(pActor, nullptr, Function154440(kActionMoveStop));
                                if (stop) {
                                    sequence.Insert(0, stop);
                                    playable = Function3b9a20(pActor, sequence, clips, -1);
                                    if (playable) {
                                        result.unk60 = true;
                                    }
                                }
                            } else {
                                TESIdleForm* const start = g_idleManager21a05f0->Function3b91d0(pActor, nullptr, Function154440(kActionMoveStart));
                                if (start) {
                                    sequence.Insert(0, start);
                                    if (!Function3b9a20(pActor, sequence, clips, -1)) {
                                        result.unk60 = true;
                                    }
                                }
                            }
                        }
                        if (!playable || !GetIdleMovement(pActor, clips, possibleIdles[i]->animEventName, result)) {
                            results.RemoveLast();
                        }
                    }

                    found = results.QSize() != 0;
                    if (found) {
                        const std::int32_t chosen = a_filter.FilterIdles(results);
                        found = chosen != ISelectIdleFilter::kNone;
                        if (found) {
                            const IdleResultMovementData& result = results[static_cast<std::uint32_t>(chosen)];
                            {
                                BSSpinLockGuard guard(unk1A0);
                                unk1A8 = Function7da170(result.DynamicAnimationFilename, pActor, 0x2F, pActor == g_actor31df300 ? kPlayerPriority : kActorPriority, *this, unk1A0, true);
                                found = unk1A8 != nullptr;
                            }
                            found = !g_animationFileManager31e0b30 || found;
                            if (found) {
                                a_result = result;
                            }
                        }
                    }
                }
            }
            IdleSelectionMovementData noMovement;
            noMovement.Clear();
            process->Function702ee0(noMovement);
        }
    }
    return found;
}
