# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_gFallbackMenu` | 50 | 528 bytes | 1 | 121: [entityOverlapsBox](../progress/src/entityOverlapsBox.c "[[entityOverlapsBox]]"), [boxesOverlap](../progress/src/boxesOverlap.c "[[boxesOverlap]]"), [updateSparkLanding](../progress/src/updateSparkLanding.c "[[updateSparkLanding]]"), [updateSparkHitBurst](../progress/src/updateSparkHitBurst.c "[[updateSparkHitBurst]]"), [updateBouncePickup](../progress/src/updateBouncePickup.c "[[updateBouncePickup]]"), … |
| `S_gLinkedActors` | 2 | 8 bytes | 0 | 32: [updateSparkLanding](../progress/src/updateSparkLanding.c "[[updateSparkLanding]]"), [updateSparkHitBurst](../progress/src/updateSparkHitBurst.c "[[updateSparkHitBurst]]"), [updateBouncePickup](../progress/src/updateBouncePickup.c "[[updateBouncePickup]]"), [actorHandleLandingOrTrigger](../progress/src/actorHandleLandingOrTrigger.c "[[actorHandleLandingOrTrigger]]"), [clearSceneResources](../progress/src/clearSceneResources.c "[[clearSceneResources]]"), … |
| `S_gVoicePool` | 118 | 386 bytes | 1 | 31: [getVoiceRateEntry](../progress/src/getVoiceRateEntry.c "[[getVoiceRateEntry]]"), [updateAudioVoiceParams](../progress/src/updateAudioVoiceParams.c "[[updateAudioVoiceParams]]"), [retargetMatchingVoices](../progress/src/retargetMatchingVoices.c "[[retargetMatchingVoices]]"), [updateAudioVoices](../progress/src/updateAudioVoices.c "[[updateAudioVoices]]"), [audioInitState](../progress/src/audioInitState.c "[[audioInitState]]"), … |
| `S_gSelectedSfxSlot` | 2 | 20 bytes | 0 | 29: [resetMenuState](../progress/src/resetMenuState.c "[[resetMenuState]]"), [updateBouncePickup](../progress/src/updateBouncePickup.c "[[updateBouncePickup]]"), [actorHandleLandingOrTrigger](../progress/src/actorHandleLandingOrTrigger.c "[[actorHandleLandingOrTrigger]]"), [snapshotMenuState](../progress/src/snapshotMenuState.c "[[snapshotMenuState]]"), [openMenuWithSnapshot](../progress/src/openMenuWithSnapshot.c "[[openMenuWithSnapshot]]"), … |
| `S_gSpriteSequenceFlags` | 6 | 351 bytes | 0 | 26: [setSpriteSequenceFlagBit3](../progress/src/setSpriteSequenceFlagBit3.c "[[setSpriteSequenceFlagBit3]]"), [clearSpriteSequenceFlag8](../progress/src/clearSpriteSequenceFlag8.c "[[clearSpriteSequenceFlag8]]"), [gameMain](../progress/src/gameMain.c "[[gameMain]]"), [setupLevelScene](../progress/src/setupLevelScene.c "[[setupLevelScene]]"), [queueMainMenu](../progress/src/queueMainMenu.c "[[queueMainMenu]]"), … |
| `S_gSequencePlayers` | 50 | 4,085 bytes | 0 | 25: [allocSoundEntity](../progress/src/allocSoundEntity.c "[[allocSoundEntity]]"), [stepSequenceTracks](../progress/src/stepSequenceTracks.c "[[stepSequenceTracks]]"), [advanceSequenceRowTimers](../progress/src/advanceSequenceRowTimers.c "[[advanceSequenceRowTimers]]"), [seqUpdateNoteList](../progress/src/seqUpdateNoteList.c "[[seqUpdateNoteList]]"), [updateSeqPitchBend](../progress/src/updateSeqPitchBend.c "[[updateSeqPitchBend]]"), … |
| `S_gMenuStateBlock` | 3 | 48 bytes | 0 | 22: [resetMenuState](../progress/src/resetMenuState.c "[[resetMenuState]]"), [spawnGroundPuffs](../progress/src/spawnGroundPuffs.c "[[spawnGroundPuffs]]"), [spawnTrailPuffs](../progress/src/spawnTrailPuffs.c "[[spawnTrailPuffs]]"), [spawnDustBurst](../progress/src/spawnDustBurst.c "[[spawnDustBurst]]"), [spawnDebrisBurst](../progress/src/spawnDebrisBurst.c "[[spawnDebrisBurst]]"), … |
| `S_buildTiledSpriteDisplayList_arg0` | 71 | 358 bytes | 3 | 21: [hasFlaggedSprite](../progress/src/hasFlaggedSprite.c "[[hasFlaggedSprite]]"), [slideSpritesMatchingTask](../progress/src/slideSpritesMatchingTask.c "[[slideSpritesMatchingTask]]"), [scanSpriteListForBackdrop](../progress/src/scanSpriteListForBackdrop.c "[[scanSpriteListForBackdrop]]"), [settleSpritesMatchingTask](../progress/src/settleSpritesMatchingTask.c "[[settleSpritesMatchingTask]]"), [allocSpriteSlot](../progress/src/allocSpriteSlot.c "[[allocSpriteSlot]]"), … |
| `S_addLightNode_arg0` | 12 | 100 bytes | 0 | 18: [addLightNode](../progress/src/addLightNode.c "[[addLightNode]]"), [freeLightNode](../progress/src/freeLightNode.c "[[freeLightNode]]"), [computePointLighting](../progress/src/computePointLighting.c "[[computePointLighting]]"), [sampleLightLevel](../progress/src/sampleLightLevel.c "[[sampleLightLevel]]"), [allocLightNode](../progress/src/allocLightNode.c "[[allocLightNode]]"), … |
| `S_gMemCardPfs` | 12 | 102 bytes | 0 | 17: `osPfsAllocateFile`, `__osPfsDeclearPage`, `osPfsDeleteFile`, `__osPfsReleasePages`, `osPfsReadWriteFile`, … |
| `S_updateAudioEnvelope_arg0` | 33 | 98 bytes | 0 | 16: [updateAudioEnvelope](../progress/src/updateAudioEnvelope.c "[[updateAudioEnvelope]]"), [advanceLoopPosition](../progress/src/advanceLoopPosition.c "[[advanceLoopPosition]]"), [updateAudioVoice](../progress/src/updateAudioVoice.c "[[updateAudioVoice]]"), [mixAudioBuffer](../progress/src/mixAudioBuffer.c "[[mixAudioBuffer]]"), [latchAudioVoiceTimes](../progress/src/latchAudioVoiceTimes.c "[[latchAudioVoiceTimes]]"), … |
| `S_updateAnimTrack_arg0` | 19 | 96 bytes | 1 | 13: [updateAnimTrack](../progress/src/updateAnimTrack.c "[[updateAnimTrack]]"), [updateAnimBlend](../progress/src/updateAnimBlend.c "[[updateAnimBlend]]"), [updateDebris](../progress/src/updateDebris.c "[[updateDebris]]"), [runLinkedActorTask](../progress/src/runLinkedActorTask.c "[[runLinkedActorTask]]"), [runSparkEffectTask](../progress/src/runSparkEffectTask.c "[[runSparkEffectTask]]"), … |
| `S___osRunningThread` | 2 | 284 bytes | 0 | 13: `__osDisableInt`, [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../progress/src/osSendMesg.c "[[osSendMesg]]"), [osGetThreadPri](../progress/src/osGetThreadPri.c "[[osGetThreadPri]]"), … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 12: [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../progress/src/osSendMesg.c "[[osSendMesg]]"), [osGetThreadPri](../progress/src/osGetThreadPri.c "[[osGetThreadPri]]"), [osSetThreadPri](../progress/src/osSetThreadPri.c "[[osSetThreadPri]]"), … |
| `S_gAudioStreamSlots` | 51 | 4,634 bytes | 0 | 11: [startAudioStream](../progress/src/startAudioStream.c "[[startAudioStream]]"), [updateDataBankVoices](../progress/src/updateDataBankVoices.c "[[updateDataBankVoices]]"), [initDataBankBuffers](../progress/src/initDataBankBuffers.c "[[initDataBankBuffers]]"), [initAudioStreamState](../progress/src/initAudioStreamState.c "[[initAudioStreamState]]"), [updateAudioStream](../progress/src/updateAudioStream.c "[[updateAudioStream]]"), … |
| `S_updateOrbitCamera_arg1` | 27 | 496 bytes | 0 | 10: [updateOrbitCamera](../progress/src/updateOrbitCamera.c "[[updateOrbitCamera]]"), [updateFollowCamera](../progress/src/updateFollowCamera.c "[[updateFollowCamera]]"), [spawnTrailPuffs](../progress/src/spawnTrailPuffs.c "[[spawnTrailPuffs]]"), [runLinkedActorTask](../progress/src/runLinkedActorTask.c "[[runLinkedActorTask]]"), [updateActorAim](../progress/src/updateActorAim.c "[[updateActorAim]]"), … |
| `S_gSoundScratchSlot` | 19 | 68 bytes | 0 | 10: [computeSourceAttenuation](../progress/src/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [soundVoiceStart](../progress/src/soundVoiceStart.c "[[soundVoiceStart]]"), [playSoundEffect](../progress/src/playSoundEffect.c "[[playSoundEffect]]"), [playSoundEffectKeyed](../progress/src/playSoundEffectKeyed.c "[[playSoundEffectKeyed]]"), [unlinkSlotNode](../progress/src/unlinkSlotNode.c "[[unlinkSlotNode]]"), … |
| `S_gDlWritePtr_0` | 18 | 72 bytes | 0 | 10: [buildFrameSetupDl](../progress/src/buildFrameSetupDl.c "[[buildFrameSetupDl]]"), [appendBackdropDl](../progress/src/appendBackdropDl.c "[[appendBackdropDl]]"), [buildBackdropDisplayList](../progress/src/buildBackdropDisplayList.c "[[buildBackdropDisplayList]]"), [emitIrisScissor](../progress/src/emitIrisScissor.c "[[emitIrisScissor]]"), [emitIrisWipeDisplayList](../progress/src/emitIrisWipeDisplayList.c "[[emitIrisWipeDisplayList]]"), … |
| `S_sViContextBuf` | 11 | 48 bytes | 0 | 9: [getActiveViFramebuffer](../progress/src/getActiveViFramebuffer.c "[[getActiveViFramebuffer]]"), [viMgrMain](../progress/src/viMgrMain.c "[[viMgrMain]]"), [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), … |
| `S_gRenderModeSetFlag60` | 4 | 24 bytes | 0 | 9: [buildRenderDisplayList](../progress/src/buildRenderDisplayList.c "[[buildRenderDisplayList]]"), [emitTriangleCmds](../progress/src/emitTriangleCmds.c "[[emitTriangleCmds]]"), [buildQuadPackets](../progress/src/buildQuadPackets.c "[[buildQuadPackets]]"), [emitTriDisplayList](../progress/src/emitTriDisplayList.c "[[emitTriDisplayList]]"), [buildQuadDisplayList](../progress/src/buildQuadDisplayList.c "[[buildQuadDisplayList]]"), … |
| `S_gEffectOrigin` | 3 | 12 bytes | 0 | 9: [gameMain](../progress/src/gameMain.c "[[gameMain]]"), [setupLevelScene](../progress/src/setupLevelScene.c "[[setupLevelScene]]"), [aimEffectMtxAtTarget](../progress/src/aimEffectMtxAtTarget.c "[[aimEffectMtxAtTarget]]"), [wobbleObjectY](../progress/src/wobbleObjectY.c "[[wobbleObjectY]]"), [updateSparkParticle](../progress/src/updateSparkParticle.c "[[updateSparkParticle]]"), … |
| `S_heapReallocMove_arg1` | 3 | 12 bytes | 0 | 9: [heapResizeBlock](../progress/src/heapResizeBlock.c "[[heapResizeBlock]]"), [flushHeapRegionPendingBlocks](../progress/src/flushHeapRegionPendingBlocks.c "[[flushHeapRegionPendingBlocks]]"), [heapPoolPop](../progress/src/heapPoolPop.c "[[heapPoolPop]]"), [heapReallocMove](../progress/src/heapReallocMove.c "[[heapReallocMove]]"), [heapFindBlockAt](../progress/src/heapFindBlockAt.c "[[heapFindBlockAt]]"), … |
| `S_D_8008582C` | 2 | 6 bytes | 0 | 9: [pollGfxTask](../progress/src/pollGfxTask.c "[[pollGfxTask]]"), [sumSlotRowWords](../progress/src/sumSlotRowWords.c "[[sumSlotRowWords]]"), [getLevelTallyTarget](../progress/src/getLevelTallyTarget.c "[[getLevelTallyTarget]]"), [isTallyRowShown](../progress/src/isTallyRowShown.c "[[isTallyRowShown]]"), [runResultsTally](../progress/src/runResultsTally.c "[[runResultsTally]]"), … |
| `S_insertSortedNode_arg1` | 8 | 26 bytes | 0 | 8: [queueSortedEvent](../progress/src/queueSortedEvent.c "[[queueSortedEvent]]"), [insertSortedNode](../progress/src/insertSortedNode.c "[[insertSortedNode]]"), [waitFrames](../progress/src/waitFrames.c "[[waitFrames]]"), [endCurrentTask](../progress/src/endCurrentTask.c "[[endCurrentTask]]"), [tickTaskTimers](../progress/src/tickTaskTimers.c "[[tickTaskTimers]]"), … |
| `S_gPickupTimers` | 2 | 289 bytes | 0 | 8: [resetMenuState](../progress/src/resetMenuState.c "[[resetMenuState]]"), [updateBouncePickup](../progress/src/updateBouncePickup.c "[[updateBouncePickup]]"), [runPickupRespawnLoop](../progress/src/runPickupRespawnLoop.c "[[runPickupRespawnLoop]]"), [snapshotMenuState](../progress/src/snapshotMenuState.c "[[snapshotMenuState]]"), [openMenuWithSnapshot](../progress/src/openMenuWithSnapshot.c "[[openMenuWithSnapshot]]"), … |
| `S_intersectSegmentPlane_arg1` | 3 | 12 bytes | 0 | 7: [checkPointAgainstFacePlanes](../progress/src/checkPointAgainstFacePlanes.c "[[checkPointAgainstFacePlanes]]"), [intersectSegmentPlane](../progress/src/intersectSegmentPlane.c "[[intersectSegmentPlane]]"), [segmentHitsMesh](../progress/src/segmentHitsMesh.c "[[segmentHitsMesh]]"), [findMeshFaceHit](../progress/src/findMeshFaceHit.c "[[findMeshFaceHit]]"), [pointPlaneDistance](../progress/src/pointPlaneDistance.c "[[pointPlaneDistance]]"), … |
| `S_gPlayerActor` | 2 | 16 bytes | 0 | 7: [clearSceneResources](../progress/src/clearSceneResources.c "[[clearSceneResources]]"), [spawnQuadHitsSlot](../progress/src/spawnQuadHitsSlot.c "[[spawnQuadHitsSlot]]"), [runPickupTask](../progress/src/runPickupTask.c "[[runPickupTask]]"), [updateDebris](../progress/src/updateDebris.c "[[updateDebris]]"), [repelAndFacePlayer](../progress/src/repelAndFacePlayer.c "[[repelAndFacePlayer]]"), … |
| `S_gHeapRegionPool` | 11 | 42 bytes | 0 | 6: [releaseHeapRegion](../progress/src/releaseHeapRegion.c "[[releaseHeapRegion]]"), [pushHeapRegion](../progress/src/pushHeapRegion.c "[[pushHeapRegion]]"), [flushHeapRegionPendingBlocks](../progress/src/flushHeapRegionPendingBlocks.c "[[flushHeapRegionPendingBlocks]]"), [resetHeapRegionPool](../progress/src/resetHeapRegionPool.c "[[resetHeapRegionPool]]"), [findHeapRegion](../progress/src/findHeapRegion.c "[[findHeapRegion]]"), … |
| `S_gControllers` | 7 | 28 bytes | 0 | 6: [gameMain](../progress/src/gameMain.c "[[gameMain]]"), [refreshReadyPanels](../progress/src/refreshReadyPanels.c "[[refreshReadyPanels]]"), [updatePlayerReady](../progress/src/updatePlayerReady.c "[[updatePlayerReady]]"), [initPads](../progress/src/initPads.c "[[initPads]]"), [updatePadButtonEdges](../progress/src/updatePadButtonEdges.c "[[updatePadButtonEdges]]"), … |
| `S_gMenuCursor_0` | 6 | 346 bytes | 0 | 6: [moveMenuCursorToItem](../progress/src/moveMenuCursorToItem.c "[[moveMenuCursorToItem]]"), [updateMenuScreen](../progress/src/updateMenuScreen.c "[[updateMenuScreen]]"), [updateMenuCursor](../progress/src/updateMenuCursor.c "[[updateMenuCursor]]"), [updateMenuCursorBlink](../progress/src/updateMenuCursorBlink.c "[[updateMenuCursorBlink]]"), [updateMenuItemFocus](../progress/src/updateMenuItemFocus.c "[[updateMenuItemFocus]]"), … |
| `S_gAudioNodePool` | 6 | 24 bytes | 0 | 6: [stepSequenceTracks](../progress/src/stepSequenceTracks.c "[[stepSequenceTracks]]"), [seqUpdateNoteList](../progress/src/seqUpdateNoteList.c "[[seqUpdateNoteList]]"), [releaseSoundEntity](../progress/src/releaseSoundEntity.c "[[releaseSoundEntity]]"), [stopSoundEntity](../progress/src/stopSoundEntity.c "[[stopSoundEntity]]"), [updateSequencePlayers](../progress/src/updateSequencePlayers.c "[[updateSequencePlayers]]"), … |
| `S_gSeqCmdWord` | 6 | 8 bytes | 1 | 6: [audioVoiceStepTimer](../progress/src/audioVoiceStepTimer.c "[[audioVoiceStepTimer]]"), [audioApplyVoiceConfig](../progress/src/audioApplyVoiceConfig.c "[[audioApplyVoiceConfig]]"), [computeVoicePitchKey](../progress/src/computeVoicePitchKey.c "[[computeVoicePitchKey]]"), [startVoiceParamRamp](../progress/src/startVoiceParamRamp.c "[[startVoiceParamRamp]]"), [seqExecArithmetic](../progress/src/seqExecArithmetic.c "[[seqExecArithmetic]]"), … |
| `S_gDebrisOwner` | 4 | 20 bytes | 0 | 6: [setupSfxCue](../progress/src/setupSfxCue.c "[[setupSfxCue]]"), [initDebrisOwnerEntry](../progress/src/initDebrisOwnerEntry.c "[[initDebrisOwnerEntry]]"), [updateEntryVisibility](../progress/src/updateEntryVisibility.c "[[updateEntryVisibility]]"), [releaseSlotHandle](../progress/src/releaseSlotHandle.c "[[releaseSlotHandle]]"), [defaultEntryEnter](../progress/src/defaultEntryEnter.c "[[defaultEntryEnter]]"), … |
| `S_normalizeQuat_arg0` | 4 | 16 bytes | 0 | 6: [normalizeQuat](../progress/src/normalizeQuat.c "[[normalizeQuat]]"), [matrixToQuaternion](../progress/src/matrixToQuaternion.c "[[matrixToQuaternion]]"), [quatToMatrix](../progress/src/quatToMatrix.c "[[quatToMatrix]]"), [quatLerpShortPath](../progress/src/quatLerpShortPath.c "[[quatLerpShortPath]]"), [quatSlerp](../progress/src/quatSlerp.c "[[quatSlerp]]"), … |
| `S_gVoiceLinks` | 3 | 4 bytes | 0 | 6: [allocVoiceSlot](../progress/src/allocVoiceSlot.c "[[allocVoiceSlot]]"), [releaseAudioVoice](../progress/src/releaseAudioVoice.c "[[releaseAudioVoice]]"), [initVoiceAllocator](../progress/src/initVoiceAllocator.c "[[initVoiceAllocator]]"), [voiceRelease](../progress/src/voiceRelease.c "[[voiceRelease]]"), [stopSoundHandle](../progress/src/stopSoundHandle.c "[[stopSoundHandle]]"), … |
| `S_viModeNtsc` | 14 | 60 bytes | 0 | 5: [bootSystem](../progress/src/bootSystem.c "[[bootSystem]]"), [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [\_\_osViSwapContext](../progress/src/__osViSwapContext.c "[[__osViSwapContext]]"), [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]") |
| `S_updateActorAim_arg1` | 10 | 96 bytes | 0 | 5: [updateActorAim](../progress/src/updateActorAim.c "[[updateActorAim]]"), [updateActorTarget](../progress/src/updateActorTarget.c "[[updateActorTarget]]"), [chooseAimTarget](../progress/src/chooseAimTarget.c "[[chooseAimTarget]]"), [isAimTargetValid](../progress/src/isAimTargetValid.c "[[isAimTargetValid]]"), [isActorTargetValid](../progress/src/isActorTargetValid.c "[[isActorTargetValid]]") |
| `S_newModelInstance_arg0` | 7 | 80 bytes | 0 | 5: [newModelInstance](../progress/src/newModelInstance.c "[[newModelInstance]]"), [allocEntryRecord](../progress/src/allocEntryRecord.c "[[allocEntryRecord]]"), [freeSubObjectBuffers](../progress/src/freeSubObjectBuffers.c "[[freeSubObjectBuffers]]"), [retainChildRecord](../progress/src/retainChildRecord.c "[[retainChildRecord]]"), [decSubObjectRefCount](../progress/src/decSubObjectRefCount.c "[[decSubObjectRefCount]]") |
| `S_gSfxTable` | 5 | 8 bytes | 0 | 5: [playSfx](../progress/src/playSfx.c "[[playSfx]]"), [playSfxVolume](../progress/src/playSfxVolume.c "[[playSfxVolume]]"), [playSfxFromBank](../progress/src/playSfxFromBank.c "[[playSfxFromBank]]"), [playBankSfx](../progress/src/playBankSfx.c "[[playBankSfx]]"), [pickRandomSfxEntry](../progress/src/pickRandomSfxEntry.c "[[pickRandomSfxEntry]]") |
| `S_hasObjFlag2_arg0` | 5 | 92 bytes | 0 | 5: [updateObjectQueue](../progress/src/updateObjectQueue.c "[[updateObjectQueue]]"), [hasObjFlag2](../progress/src/hasObjFlag2.c "[[hasObjFlag2]]"), [cullObjectQueue](../progress/src/cullObjectQueue.c "[[cullObjectQueue]]"), [drainPendingObjects](../progress/src/drainPendingObjects.c "[[drainPendingObjects]]"), [updateMirroredCoord](../progress/src/updateMirroredCoord.c "[[updateMirroredCoord]]") |
| `S_flushHeapRegionPendingBlocks_arg0` | 5 | 40 bytes | 0 | 5: [heapResizeBlock](../progress/src/heapResizeBlock.c "[[heapResizeBlock]]"), [enterHeapRegion](../progress/src/enterHeapRegion.c "[[enterHeapRegion]]"), [heapRegionAlloc](../progress/src/heapRegionAlloc.c "[[heapRegionAlloc]]"), [heapReallocMove](../progress/src/heapReallocMove.c "[[heapReallocMove]]"), [heapInsertFreeBlock](../progress/src/heapInsertFreeBlock.c "[[heapInsertFreeBlock]]") |
| `S_gVoiceNodePool` | 4 | 16 bytes | 0 | 5: [initVoiceNodePool](../progress/src/initVoiceNodePool.c "[[initVoiceNodePool]]"), [voiceListRemove](../progress/src/voiceListRemove.c "[[voiceListRemove]]"), [allocVoiceNode](../progress/src/allocVoiceNode.c "[[allocVoiceNode]]"), [soundResolveHandle](../progress/src/soundResolveHandle.c "[[soundResolveHandle]]"), [stopSoundHandle](../progress/src/stopSoundHandle.c "[[stopSoundHandle]]") |
| `S_gAmbientColor` | 3 | 12 bytes | 0 | 5: [initLightList](../progress/src/initLightList.c "[[initLightList]]"), [setAmbientColor](../progress/src/setAmbientColor.c "[[setAmbientColor]]"), [stepAmbientColor](../progress/src/stepAmbientColor.c "[[stepAmbientColor]]"), [computePointLighting](../progress/src/computePointLighting.c "[[computePointLighting]]"), [clampVec3Unit](../progress/src/clampVec3Unit.c "[[clampVec3Unit]]") |
| `S_gMidiGlobalControllers` | 3 | 33 bytes | 0 | 5: [voiceStoreParam](../progress/src/voiceStoreParam.c "[[voiceStoreParam]]"), [storeMidiControllerValue](../progress/src/storeMidiControllerValue.c "[[storeMidiControllerValue]]"), [resetAudioSlot](../progress/src/resetAudioSlot.c "[[resetAudioSlot]]"), [getMidiControllerValue](../progress/src/getMidiControllerValue.c "[[getMidiControllerValue]]"), [copyMidiController](../progress/src/copyMidiController.c "[[copyMidiController]]") |
| `S_gKeyTables` | 3 | 12 bytes | 0 | 5: [keyTableRegister](../progress/src/keyTableRegister.c "[[keyTableRegister]]"), [removeKeyTableEntry](../progress/src/removeKeyTableEntry.c "[[removeKeyTableEntry]]"), [acquireResourceEntry](../progress/src/acquireResourceEntry.c "[[acquireResourceEntry]]"), [releaseResourceById](../progress/src/releaseResourceById.c "[[releaseResourceById]]"), [lookupKeyRecord](../progress/src/lookupKeyRecord.c "[[lookupKeyRecord]]") |
| `S_updateEffectObject_arg0` | 21 | 294 bytes | 0 | 4: [updateEffectObject](../progress/src/updateEffectObject.c "[[updateEffectObject]]"), [spawnEffectParticles](../progress/src/spawnEffectParticles.c "[[spawnEffectParticles]]"), [spawnSprayBurst](../progress/src/spawnSprayBurst.c "[[spawnSprayBurst]]"), [spawnTimedEffectAt](../progress/src/spawnTimedEffectAt.c "[[spawnTimedEffectAt]]") |
| `S_gViewMatrixData` | 16 | 64 bytes | 0 | 4: [boxVisibleWithDepth](../progress/src/boxVisibleWithDepth.c "[[boxVisibleWithDepth]]"), [guFrustumF](../progress/src/guFrustumF.c "[[guFrustumF]]"), [guLookAtF](../progress/src/guLookAtF.c "[[guLookAtF]]"), `guMtxIdentF` |
| `S_pushSceneGroup_arg0` | 11 | 40 bytes | 0 | 4: [pushSceneGroup](../progress/src/pushSceneGroup.c "[[pushSceneGroup]]"), [popAndUnloadSceneGroup](../progress/src/popAndUnloadSceneGroup.c "[[popAndUnloadSceneGroup]]"), [startSceneGroupSound](../progress/src/startSceneGroupSound.c "[[startSceneGroupSound]]"), [runSceneGroupEntry](../progress/src/runSceneGroupEntry.c "[[runSceneGroupEntry]]") |
| `S_defaultEntryEnter_arg2` | 9 | 52 bytes | 0 | 4: [updateEntryVisibility](../progress/src/updateEntryVisibility.c "[[updateEntryVisibility]]"), [defaultEntryEnter](../progress/src/defaultEntryEnter.c "[[defaultEntryEnter]]"), [releaseEntryChildren](../progress/src/releaseEntryChildren.c "[[releaseEntryChildren]]"), [isEntryVisible](../progress/src/isEntryVisible.c "[[isEntryVisible]]") |
| `S_gVsyncTimer` | 8 | 32 bytes | 0 | 4: `osSetTimer`, `__osTimerServicesInit`, [\_\_osTimerInterrupt](../progress/src/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../progress/src/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_gCurrentMatrix` | 7 | 52 bytes | 0 | 4: [transformVec3ByMtx](../progress/src/transformVec3ByMtx.c "[[transformVec3ByMtx]]"), [transformVec4ByMatrix](../progress/src/transformVec4ByMatrix.c "[[transformVec4ByMatrix]]"), [transformPointByMtx](../progress/src/transformPointByMtx.c "[[transformPointByMtx]]"), [transformVec4ByMatrixCopy](../progress/src/transformVec4ByMatrixCopy.c "[[transformVec4ByMatrixCopy]]") |
| `S_updateNodeList_arg0` | 7 | 26 bytes | 0 | 4: [releaseEntry](../progress/src/releaseEntry.c "[[releaseEntry]]"), [updateNodeList](../progress/src/updateNodeList.c "[[updateNodeList]]"), [updateNode](../progress/src/updateNode.c "[[updateNode]]"), [unlinkEntry](../progress/src/unlinkEntry.c "[[unlinkEntry]]") |
| `S_allocEntryRecord_arg0` | 5 | 20 bytes | 0 | 4: [newModelInstance](../progress/src/newModelInstance.c "[[newModelInstance]]"), [defaultEntryEnter](../progress/src/defaultEntryEnter.c "[[defaultEntryEnter]]"), [releaseEntryChildren](../progress/src/releaseEntryChildren.c "[[releaseEntryChildren]]"), [allocEntryRecord](../progress/src/allocEntryRecord.c "[[allocEntryRecord]]") |
| `S_updateEffectObject_arg0_94` | 4 | 12 bytes | 0 | 4: [updateEffectObject](../progress/src/updateEffectObject.c "[[updateEffectObject]]"), [spawnEffectParticles](../progress/src/spawnEffectParticles.c "[[spawnEffectParticles]]"), [spawnSprayBurst](../progress/src/spawnSprayBurst.c "[[spawnSprayBurst]]"), [spawnTimedEffectAt](../progress/src/spawnTimedEffectAt.c "[[spawnTimedEffectAt]]") |
| `S_getChainLinkValue_arg0` | 2 | 12 bytes | 0 | 4: [returnChainNodeToPool](../progress/src/returnChainNodeToPool.c "[[returnChainNodeToPool]]"), [findChainLink](../progress/src/findChainLink.c "[[findChainLink]]"), [findPoolItemLink](../progress/src/findPoolItemLink.c "[[findPoolItemLink]]"), [findChainHeadLink](../progress/src/findChainHeadLink.c "[[findChainHeadLink]]") |
| `S_gStreamEntryPool_0` | 2 | 8 bytes | 0 | 4: [clearEntryPoolFlags](../progress/src/clearEntryPoolFlags.c "[[clearEntryPoolFlags]]"), [clearEntryPool](../progress/src/clearEntryPool.c "[[clearEntryPool]]"), [allocStreamEntry](../progress/src/allocStreamEntry.c "[[allocStreamEntry]]"), [findStreamEntry](../progress/src/findStreamEntry.c "[[findStreamEntry]]") |
| `S_gSortedEntryBuckets` | 2 | 4 bytes | 0 | 4: [insertSortedEntry](../progress/src/insertSortedEntry.c "[[insertSortedEntry]]"), [releaseEntryRef](../progress/src/releaseEntryRef.c "[[releaseEntryRef]]"), [lookupSoundBank](../progress/src/lookupSoundBank.c "[[lookupSoundBank]]"), [resetAudioResourceTables](../progress/src/resetAudioResourceTables.c "[[resetAudioResourceTables]]") |
| `S_mixAudioBuffer_ret` | 29 | 88 bytes | 1 | 3: [updateAudioVoice](../progress/src/updateAudioVoice.c "[[updateAudioVoice]]"), [mixAudioBuffer](../progress/src/mixAudioBuffer.c "[[mixAudioBuffer]]"), [updateAudioFrame](../progress/src/updateAudioFrame.c "[[updateAudioFrame]]") |
| `S_sweepEntityAgainstSectors_arg0` | 26 | 500 bytes | 0 | 3: [sweepEntityAgainstSectors](../progress/src/sweepEntityAgainstSectors.c "[[sweepEntityAgainstSectors]]"), [stepEntityPhysics](../progress/src/stepEntityPhysics.c "[[stepEntityPhysics]]"), [updateLatchedDebris](../progress/src/updateLatchedDebris.c "[[updateLatchedDebris]]") |
| `S_bounceActorOnHitMtx_arg0` | 24 | 496 bytes | 0 | 3: [runLinkedPairTask](../progress/src/runLinkedPairTask.c "[[runLinkedPairTask]]"), [runThrownPuffTask](../progress/src/runThrownPuffTask.c "[[runThrownPuffTask]]"), [bounceActorOnHitMtx](../progress/src/bounceActorOnHitMtx.c "[[bounceActorOnHitMtx]]") |
| `S_pushWorker_arg0` | 22 | 136 bytes | 0 | 3: [computeSourceAttenuation](../progress/src/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [pushWorker](../progress/src/pushWorker.c "[[pushWorker]]"), [unlinkWorkerEntry](../progress/src/unlinkWorkerEntry.c "[[unlinkWorkerEntry]]") |
| `S_scratchMtxF` | 16 | 64 bytes | 0 | 3: [multiplyMtx4](../progress/src/multiplyMtx4.c "[[multiplyMtx4]]"), [mtxTranspose](../progress/src/mtxTranspose.c "[[mtxTranspose]]"), [invertRigidMtxF](../progress/src/invertRigidMtxF.c "[[invertRigidMtxF]]") |
| `S_updateEntryVisibility_arg0` | 12 | 52 bytes | 0 | 3: [updateEntryVisibility](../progress/src/updateEntryVisibility.c "[[updateEntryVisibility]]"), [defaultEntryEnter](../progress/src/defaultEntryEnter.c "[[defaultEntryEnter]]"), [isEntryVisible](../progress/src/isEntryVisible.c "[[isEntryVisible]]") |
| `S_gMidiBankControllers` | 12 | 134 bytes | 0 | 3: [storeMidiControllerValue](../progress/src/storeMidiControllerValue.c "[[storeMidiControllerValue]]"), [resetAudioSlot](../progress/src/resetAudioSlot.c "[[resetAudioSlot]]"), [getMidiControllerValue](../progress/src/getMidiControllerValue.c "[[getMidiControllerValue]]") |
| `S_isImageOverTileLimit_arg0` | 7 | 24 bytes | 0 | 3: [drawSpriteTask](../progress/src/drawSpriteTask.c "[[drawSpriteTask]]"), [isImageOverTileLimit](../progress/src/isImageOverTileLimit.c "[[isImageOverTileLimit]]"), [buildTiledSpriteDisplayList](../progress/src/buildTiledSpriteDisplayList.c "[[buildTiledSpriteDisplayList]]") |
| `S_audioInitSlotPool_ret` | 7 | 32 bytes | 0 | 3: [audioInitSlotPool](../progress/src/audioInitSlotPool.c "[[audioInitSlotPool]]"), [slotFindOrAlloc](../progress/src/slotFindOrAlloc.c "[[slotFindOrAlloc]]"), [updateAudioFrame](../progress/src/updateAudioFrame.c "[[updateAudioFrame]]") |
| `S_allocSoundEntity_arg3` | 7 | 24 bytes | 1 | 3: [allocSoundEntity](../progress/src/allocSoundEntity.c "[[allocSoundEntity]]"), [updateSeqChannels](../progress/src/updateSeqChannels.c "[[updateSeqChannels]]"), [advanceSequenceTracks](../progress/src/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |
| `S_buildRenderDisplayList_arg0` | 6 | 76 bytes | 0 | 3: [buildRenderDisplayList](../progress/src/buildRenderDisplayList.c "[[buildRenderDisplayList]]"), [drawModelPass](../progress/src/drawModelPass.c "[[drawModelPass]]"), [findMeshPolyOfType](../progress/src/findMeshPolyOfType.c "[[findMeshPolyOfType]]") |
| `S_audioUpdateClipSelection_arg1` | 6 | 8 bytes | 0 | 3: [audioUpdateClipSelection](../progress/src/audioUpdateClipSelection.c "[[audioUpdateClipSelection]]"), [adjustVoiceLevelAndRefreshClip](../progress/src/adjustVoiceLevelAndRefreshClip.c "[[adjustVoiceLevelAndRefreshClip]]"), [seqPlayRandomNote](../progress/src/seqPlayRandomNote.c "[[seqPlayRandomNote]]") |
| `S_allocSoundEntity_arg0` | 5 | 6 bytes | 0 | 3: [allocSoundEntity](../progress/src/allocSoundEntity.c "[[allocSoundEntity]]"), [stepSequenceTracks](../progress/src/stepSequenceTracks.c "[[stepSequenceTracks]]"), [advanceSequenceTracks](../progress/src/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |
| `S_bounceActorOnHitMtx_arg0_4` | 5 | 36 bytes | 0 | 3: [runLinkedPairTask](../progress/src/runLinkedPairTask.c "[[runLinkedPairTask]]"), [runThrownPuffTask](../progress/src/runThrownPuffTask.c "[[runThrownPuffTask]]"), [bounceActorOnHitMtx](../progress/src/bounceActorOnHitMtx.c "[[bounceActorOnHitMtx]]") |
| `S_sfxBanks` | 4 | 16 bytes | 0 | 3: [loadSfxBank](../progress/src/loadSfxBank.c "[[loadSfxBank]]"), [playSfxFromBank](../progress/src/playSfxFromBank.c "[[playSfxFromBank]]"), [playBankSfx](../progress/src/playBankSfx.c "[[playBankSfx]]") |
| `S_releaseNodeSlot_ret` | 4 | 16 bytes | 0 | 3: [initNodePool](../progress/src/initNodePool.c "[[initNodePool]]"), [releaseNodeSlot](../progress/src/releaseNodeSlot.c "[[releaseNodeSlot]]"), [allocPoolNode](../progress/src/allocPoolNode.c "[[allocPoolNode]]") |
| `S_gPadReadData` | 4 | 5 bytes | 0 | 3: [readControllerInput](../progress/src/readControllerInput.c "[[readControllerInput]]"), [updatePadButtonEdges](../progress/src/updatePadButtonEdges.c "[[updatePadButtonEdges]]"), [updateStickInput](../progress/src/updateStickInput.c "[[updateStickInput]]") |
| `S_drainPendingFrees_ret` | 4 | 16 bytes | 0 | 3: [freePendingBlockLists](../progress/src/freePendingBlockLists.c "[[freePendingBlockLists]]"), [queuePendingFree](../progress/src/queuePendingFree.c "[[queuePendingFree]]"), [drainPendingFrees](../progress/src/drainPendingFrees.c "[[drainPendingFrees]]") |
| `S_allocSoundEntity_arg1` | 4 | 6 bytes | 0 | 3: [allocSoundEntity](../progress/src/allocSoundEntity.c "[[allocSoundEntity]]"), [stepSequenceTracks](../progress/src/stepSequenceTracks.c "[[stepSequenceTracks]]"), [advanceSequenceTracks](../progress/src/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |
| `S_gCounterSpriteA` | 3 | 16 bytes | 0 | 3: [rebuildCounterSprite](../progress/src/rebuildCounterSprite.c "[[rebuildCounterSprite]]"), [runResultsTally](../progress/src/runResultsTally.c "[[runResultsTally]]"), [updateCounterSprite](../progress/src/updateCounterSprite.c "[[updateCounterSprite]]") |
| `S_gMenuStateSnapshot` | 3 | 40 bytes | 0 | 3: [snapshotMenuState](../progress/src/snapshotMenuState.c "[[snapshotMenuState]]"), [openMenuWithSnapshot](../progress/src/openMenuWithSnapshot.c "[[openMenuWithSnapshot]]"), [restoreMenuState](../progress/src/restoreMenuState.c "[[restoreMenuState]]") |
| `S_intersectSegmentPlane_arg2` | 3 | 12 bytes | 0 | 3: [intersectSegmentPlane](../progress/src/intersectSegmentPlane.c "[[intersectSegmentPlane]]"), [pointPlaneDistance](../progress/src/pointPlaneDistance.c "[[pointPlaneDistance]]"), [pointInPolygon](../progress/src/pointInPolygon.c "[[pointInPolygon]]") |
| `S_vec3LengthSq_arg0` | 3 | 12 bytes | 0 | 3: [vec3LengthSq](../progress/src/vec3LengthSq.c "[[vec3LengthSq]]"), [normalizeVec3InPlace](../progress/src/normalizeVec3InPlace.c "[[normalizeVec3InPlace]]"), [vec3Normalize](../progress/src/vec3Normalize.c "[[vec3Normalize]]") |
| `S_seekStreamEntry_arg0` | 3 | 20 bytes | 0 | 3: [streamReadChunk](../progress/src/streamReadChunk.c "[[streamReadChunk]]"), [seekStreamEntry](../progress/src/seekStreamEntry.c "[[seekStreamEntry]]"), [readStreamEntry](../progress/src/readStreamEntry.c "[[readStreamEntry]]") |
| `S_gGfxTask` | 3 | 60 bytes | 0 | 3: [bootGameSystems](../progress/src/bootGameSystems.c "[[bootGameSystems]]"), [osSpTaskLoad](../progress/src/osSpTaskLoad.c "[[osSpTaskLoad]]"), [osSpTaskYielded](../progress/src/osSpTaskYielded.c "[[osSpTaskYielded]]") |
| `S_gSoundSlotVolumes` | 2 | 2 bytes | 0 | 3: [setSfxSlotVolume](../progress/src/setSfxSlotVolume.c "[[setSfxSlotVolume]]"), [resetSoundSlots](../progress/src/resetSoundSlots.c "[[resetSoundSlots]]"), [registerSoundSlot](../progress/src/registerSoundSlot.c "[[registerSoundSlot]]") |
| `S_updateMirroredCoord_arg1` | 2 | 48 bytes | 0 | 3: [cullObjectQueue](../progress/src/cullObjectQueue.c "[[cullObjectQueue]]"), [drainPendingObjects](../progress/src/drainPendingObjects.c "[[drainPendingObjects]]"), [updateMirroredCoord](../progress/src/updateMirroredCoord.c "[[updateMirroredCoord]]") |
| `S_gAudioBufferRing` | 2 | 8 bytes | 0 | 3: [audioSilenceThread](../progress/src/audioSilenceThread.c "[[audioSilenceThread]]"), [updateAudioFrame](../progress/src/updateAudioFrame.c "[[updateAudioFrame]]"), [stopWorkerThread](../progress/src/stopWorkerThread.c "[[stopWorkerThread]]") |
| `S_gVoiceGroupLinks` | 2 | 4 bytes | 0 | 3: [unlinkVoiceFromGroup](../progress/src/unlinkVoiceFromGroup.c "[[unlinkVoiceFromGroup]]"), [linkVoiceIntoGroup](../progress/src/linkVoiceIntoGroup.c "[[linkVoiceIntoGroup]]"), [allocVoiceSlot](../progress/src/allocVoiceSlot.c "[[allocVoiceSlot]]") |
| `S_gDigitCharsLower` | 2 | 17 bytes | 0 | 3: [formatUnsignedBackward](../progress/src/formatUnsignedBackward.c "[[formatUnsignedBackward]]"), [unsignedToDigitString](../progress/src/unsignedToDigitString.c "[[unsignedToDigitString]]"), [formatToBuffer](../progress/src/formatToBuffer.c "[[formatToBuffer]]") |
| `S_gWaypoints` | 2 | 12 bytes | 0 | 3: [findNearestWaypoint](../progress/src/findNearestWaypoint.c "[[findNearestWaypoint]]"), [checkWaypointProximity](../progress/src/checkWaypointProximity.c "[[checkWaypointProximity]]"), [steerActorTowardTarget](../progress/src/steerActorTowardTarget.c "[[steerActorTowardTarget]]") |
| `S_updateOrbitCamera_arg1_4` | 2 | 20 bytes | 0 | 3: [runLinkedActorTask](../progress/src/runLinkedActorTask.c "[[runLinkedActorTask]]"), [setSteerAnimation](../progress/src/setSteerAnimation.c "[[setSteerAnimation]]"), [bounceActorOnHit](../progress/src/bounceActorOnHit.c "[[bounceActorOnHit]]") |
| `S_buildTiledSpriteDisplayList_arg0_4` | 42 | 184 bytes | 0 | 2: [drawSpriteTask](../progress/src/drawSpriteTask.c "[[drawSpriteTask]]"), [buildTiledSpriteDisplayList](../progress/src/buildTiledSpriteDisplayList.c "[[buildTiledSpriteDisplayList]]") |
| `S_gTaskContextTemplate` | 18 | 96 bytes | 0 | 2: [initTaskContext](../progress/src/initTaskContext.c "[[initTaskContext]]"), `saveCpuContext` |
| `S_gSavedTaskContext` | 18 | 96 bytes | 0 | 2: `func_800285B0`, `saveRegistersToBuffer` |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../progress/src/osCreateThread.c "[[osCreateThread]]"), `osDestroyThread` |
| `S_updateMenuEffectBox_arg0` | 16 | 285 bytes | 0 | 2: [updateMenuEffectBox](../progress/src/updateMenuEffectBox.c "[[updateMenuEffectBox]]"), [spawnMenuEffect](../progress/src/spawnMenuEffect.c "[[spawnMenuEffect]]") |
| `S_allocEntryRecord_ret` | 13 | 72 bytes | 0 | 2: [releaseEntryChildren](../progress/src/releaseEntryChildren.c "[[releaseEntryChildren]]"), [allocEntryRecord](../progress/src/allocEntryRecord.c "[[allocEntryRecord]]") |
| `S_spawnDebrisPiece_ret` | 13 | 448 bytes | 0 | 2: [runDebrisSpawnTask](../progress/src/runDebrisSpawnTask.c "[[runDebrisSpawnTask]]"), [spawnDebrisPiece](../progress/src/spawnDebrisPiece.c "[[spawnDebrisPiece]]") |
| `S_gOverlapSetPool` | 11 | 52 bytes | 0 | 2: [collectOverlapSlots](../progress/src/collectOverlapSlots.c "[[collectOverlapSlots]]"), [setupSfxCue](../progress/src/setupSfxCue.c "[[setupSfxCue]]") |
| `S_copySpawnPosition_arg1` | 11 | 52 bytes | 0 | 2: [copySpawnPosition](../progress/src/copySpawnPosition.c "[[copySpawnPosition]]"), [runPickupScript](../progress/src/runPickupScript.c "[[runPickupScript]]") |
| `S_loadResourceEntry_ret` | 9 | 28 bytes | 0 | 2: [acquireHeaderResources](../progress/src/acquireHeaderResources.c "[[acquireHeaderResources]]"), [loadResourceEntry](../progress/src/loadResourceEntry.c "[[loadResourceEntry]]") |
| `S_loadResourceObject_arg0` | 8 | 80 bytes | 0 | 2: [loadResourceObject](../progress/src/loadResourceObject.c "[[loadResourceObject]]"), [relocateResourceHeader](../progress/src/relocateResourceHeader.c "[[relocateResourceHeader]]") |
| `S_gAudioConfigCopy` | 8 | 32 bytes | 0 | 2: [updateAudioFrame](../progress/src/updateAudioFrame.c "[[updateAudioFrame]]"), [copyAudioConfig](../progress/src/copyAudioConfig.c "[[copyAudioConfig]]") |
| `S_updateMenuEffectBox_arg0_94` | 7 | 28 bytes | 0 | 2: [updateMenuEffectBox](../progress/src/updateMenuEffectBox.c "[[updateMenuEffectBox]]"), [spawnMenuEffect](../progress/src/spawnMenuEffect.c "[[spawnMenuEffect]]") |
| `S_gSoundQueueNodePool` | 7 | 28 bytes | 0 | 2: [soundQueueInsert](../progress/src/soundQueueInsert.c "[[soundQueueInsert]]"), [soundGroupsUpdateVoices](../progress/src/soundGroupsUpdateVoices.c "[[soundGroupsUpdateVoices]]") |
| `S_gVoiceSourceA` | 7 | 25 bytes | 0 | 2: [lookupKeyRecord](../progress/src/lookupKeyRecord.c "[[lookupKeyRecord]]"), [audioVoiceApplyEnvelope](../progress/src/audioVoiceApplyEnvelope.c "[[audioVoiceApplyEnvelope]]") |
| `S_voiceListRemove_arg0` | 7 | 100 bytes | 0 | 2: [voiceListRemove](../progress/src/voiceListRemove.c "[[voiceListRemove]]"), [clearVoiceClip](../progress/src/clearVoiceClip.c "[[clearVoiceClip]]") |
| `S_spawnSparksFromObject_arg0` | 6 | 272 bytes | 0 | 2: [spawnSparksFromObject](../progress/src/spawnSparksFromObject.c "[[spawnSparksFromObject]]"), [updateSparkExpire](../progress/src/updateSparkExpire.c "[[updateSparkExpire]]") |
| `S_gMenuSnapshotActorBlock` | 6 | 24 bytes | 0 | 2: [snapshotMenuState](../progress/src/snapshotMenuState.c "[[snapshotMenuState]]"), [openMenuWithSnapshot](../progress/src/openMenuWithSnapshot.c "[[openMenuWithSnapshot]]") |
| `S_slideMenuItem_arg0` | 6 | 348 bytes | 0 | 2: [slideMenuItem](../progress/src/slideMenuItem.c "[[slideMenuItem]]"), [updateMenuItemSlide](../progress/src/updateMenuItemSlide.c "[[updateMenuItemSlide]]") |
| `S_intersectSegmentPlane_arg0` | 6 | 24 bytes | 0 | 2: [intersectSegmentPlane](../progress/src/intersectSegmentPlane.c "[[intersectSegmentPlane]]"), [pointPlaneDistance](../progress/src/pointPlaneDistance.c "[[pointPlaneDistance]]") |
| `S_sSceneTable` | 6 | 20 bytes | 0 | 2: [enterScene](../progress/src/enterScene.c "[[enterScene]]"), [resetSceneState](../progress/src/resetSceneState.c "[[resetSceneState]]") |
| `S_D_80078D04` | 6 | 24 bytes | 0 | 2: [removeKeyTableEntry](../progress/src/removeKeyTableEntry.c "[[removeKeyTableEntry]]"), [releaseResourceById](../progress/src/releaseResourceById.c "[[releaseResourceById]]") |
| `S_computeSteerHeading_arg0` | 6 | 172 bytes | 0 | 2: [computeSteerHeading](../progress/src/computeSteerHeading.c "[[computeSteerHeading]]"), [updatePlayerInput](../progress/src/updatePlayerInput.c "[[updatePlayerInput]]") |
| `S_updateSpriteFall_arg0` | 5 | 346 bytes | 0 | 2: [updateSpriteFall](../progress/src/updateSpriteFall.c "[[updateSpriteFall]]"), [settleSpriteFall](../progress/src/settleSpriteFall.c "[[settleSpriteFall]]") |
| `S_transformMeshVerticesS16_arg1` | 5 | 80 bytes | 0 | 2: [emitModelDrawList](../progress/src/emitModelDrawList.c "[[emitModelDrawList]]"), [transformMeshVerticesS16](../progress/src/transformMeshVerticesS16.c "[[transformMeshVerticesS16]]") |
| `S_tickSignalCounter_arg0` | 5 | 60 bytes | 0 | 2: [tickSignalCounter](../progress/src/tickSignalCounter.c "[[tickSignalCounter]]"), [updateRowBoundedMotion](../progress/src/updateRowBoundedMotion.c "[[updateRowBoundedMotion]]") |
| `S_spawnSfxEmitter_arg0` | 4 | 16 bytes | 0 | 2: [spawnSfxEmitter](../progress/src/spawnSfxEmitter.c "[[spawnSfxEmitter]]"), [runSfxEmitterLoop](../progress/src/runSfxEmitterLoop.c "[[runSfxEmitterLoop]]") |
| `S_gPlayerCursorObjs_0` | 4 | 346 bytes | 0 | 2: [placePlayerCursor](../progress/src/placePlayerCursor.c "[[placePlayerCursor]]"), [spawnSceneObjects](../progress/src/spawnSceneObjects.c "[[spawnSceneObjects]]") |
| `S_segmentIntersectXZ_arg0` | 4 | 24 bytes | 0 | 2: [segmentIntersectXZ](../progress/src/segmentIntersectXZ.c "[[segmentIntersectXZ]]"), [probeWallCollision](../progress/src/probeWallCollision.c "[[probeWallCollision]]") |
| `S_drawObjectList_arg0` | 4 | 96 bytes | 0 | 2: [drawObjectList](../progress/src/drawObjectList.c "[[drawObjectList]]"), [emitModelDrawList](../progress/src/emitModelDrawList.c "[[emitModelDrawList]]") |
| `S_gCallbackSlotList_0` | 4 | 13 bytes | 0 | 2: [pushCallbackSlot](../progress/src/pushCallbackSlot.c "[[pushCallbackSlot]]"), [findCallbackSlot](../progress/src/findCallbackSlot.c "[[findCallbackSlot]]") |
| `S_isBoxListedAndVisible_arg0` | 4 | 16 bytes | 0 | 2: [isBoxListedAndVisible](../progress/src/isBoxListedAndVisible.c "[[isBoxListedAndVisible]]"), [isBoxVisible](../progress/src/isBoxVisible.c "[[isBoxVisible]]") |
| `S_loadSecondaryResourceEntry_ret` | 4 | 20 bytes | 0 | 2: [acquireSecondaryResources](../progress/src/acquireSecondaryResources.c "[[acquireSecondaryResources]]"), [loadSecondaryResourceEntry](../progress/src/loadSecondaryResourceEntry.c "[[loadSecondaryResourceEntry]]") |
| `S_spawnEffectBurst_arg1` | 3 | 12 bytes | 0 | 2: [spawnEffectBurst](../progress/src/spawnEffectBurst.c "[[spawnEffectBurst]]"), [spawnBouncePickupEffect](../progress/src/spawnBouncePickupEffect.c "[[spawnBouncePickupEffect]]") |
| `S_gFontParams` | 3 | 24 bytes | 0 | 2: [measureTextWidth](../progress/src/measureTextWidth.c "[[measureTextWidth]]"), [spawnTextSprites](../progress/src/spawnTextSprites.c "[[spawnTextSprites]]") |
| `S_stepFlagBit_arg0` | 3 | 4 bytes | 1 | 2: [stepFlagBit](../progress/src/stepFlagBit.c "[[stepFlagBit]]"), [spawnTextSprites](../progress/src/spawnTextSprites.c "[[spawnTextSprites]]") |
| `S_pushResourceHandler_ret` | 3 | 12 bytes | 0 | 2: [pushResourceHandler](../progress/src/pushResourceHandler.c "[[pushResourceHandler]]"), [findChunkHandler](../progress/src/findChunkHandler.c "[[findChunkHandler]]") |
| `S_gUpdateHandlerHead_0` | 3 | 9 bytes | 0 | 2: [pushUpdateHandler](../progress/src/pushUpdateHandler.c "[[pushUpdateHandler]]"), [findUpdateHandler](../progress/src/findUpdateHandler.c "[[findUpdateHandler]]") |
| `S_printHeapBlockList_arg0` | 3 | 12 bytes | 0 | 2: [printHeapBlockList](../progress/src/printHeapBlockList.c "[[printHeapBlockList]]"), [printHeapBlock](../progress/src/printHeapBlock.c "[[printHeapBlock]]") |
| `S_gSceneGroupTable` | 3 | 12 bytes | 0 | 2: [insertSortedKeyEntry](../progress/src/insertSortedKeyEntry.c "[[insertSortedKeyEntry]]"), [releaseSceneGroupRef](../progress/src/releaseSceneGroupRef.c "[[releaseSceneGroupRef]]") |
| `S_keyTableRegister_arg0` | 3 | 8 bytes | 0 | 2: [keyTableRegister](../progress/src/keyTableRegister.c "[[keyTableRegister]]"), [releaseResourceById](../progress/src/releaseResourceById.c "[[releaseResourceById]]") |
| `S_gVoiceSlotLinks` | 3 | 4 bytes | 0 | 2: [unlinkVoiceFromGroup](../progress/src/unlinkVoiceFromGroup.c "[[unlinkVoiceFromGroup]]"), [linkVoiceIntoGroup](../progress/src/linkVoiceIntoGroup.c "[[linkVoiceIntoGroup]]") |
| `S_gPlugPifRam` | 3 | 6 bytes | 0 | 2: `__osPfsRequestData`, [\_\_osPfsGetOneChannelData](../progress/src/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") |
| `S_gEffectOffset` | 3 | 12 bytes | 0 | 2: [spawnRacerPairEffect](../progress/src/spawnRacerPairEffect.c "[[spawnRacerPairEffect]]"), [spawnJointSparkVolleys](../progress/src/spawnJointSparkVolleys.c "[[spawnJointSparkVolleys]]") |
| `S_applyTurnInput_arg0` | 3 | 388 bytes | 0 | 2: [applyTurnInput](../progress/src/applyTurnInput.c "[[applyTurnInput]]"), [setSteerAnimationAlt](../progress/src/setSteerAnimationAlt.c "[[setSteerAnimationAlt]]") |
| `S_gSparkOffsetA` | 3 | 12 bytes | 0 | 2: [spawnJointSparkVolleys](../progress/src/spawnJointSparkVolleys.c "[[spawnJointSparkVolleys]]"), [runSparkEffectTask](../progress/src/runSparkEffectTask.c "[[runSparkEffectTask]]") |
| `S_gSparkOffsetB` | 3 | 12 bytes | 0 | 2: [spawnJointSparkVolleys](../progress/src/spawnJointSparkVolleys.c "[[spawnJointSparkVolleys]]"), [runSparkEffectTask](../progress/src/runSparkEffectTask.c "[[runSparkEffectTask]]") |
| `S_D_80127C88` | 3 | 12 bytes | 0 | 2: [runSparkEffectTask](../progress/src/runSparkEffectTask.c "[[runSparkEffectTask]]"), [runTrailActorTask](../progress/src/runTrailActorTask.c "[[runTrailActorTask]]") |
| `S_D_80127C94` | 3 | 12 bytes | 0 | 2: [runSparkEffectTask](../progress/src/runSparkEffectTask.c "[[runSparkEffectTask]]"), [runTrailActorTask](../progress/src/runTrailActorTask.c "[[runTrailActorTask]]") |
| `S_gPickupRespawnGroups` | 2 | 8 bytes | 0 | 2: [respawnVariantPickups](../progress/src/respawnVariantPickups.c "[[respawnVariantPickups]]"), [runPickupRespawnLoop](../progress/src/runPickupRespawnLoop.c "[[runPickupRespawnLoop]]") |
| `S_matchByteClass_arg1` | 2 | 2 bytes | 0 | 2: [matchByteClass](../progress/src/matchByteClass.c "[[matchByteClass]]"), [resolveRuleWeight](../progress/src/resolveRuleWeight.c "[[resolveRuleWeight]]") |
| `S_resolveRuleWeight_arg0` | 2 | 2 bytes | 0 | 2: [resolveRuleWeight](../progress/src/resolveRuleWeight.c "[[resolveRuleWeight]]"), [measureTextWidth](../progress/src/measureTextWidth.c "[[measureTextWidth]]") |
| `S_getRecordByKind_arg0` | 2 | 6 bytes | 0 | 2: [checkPointAgainstFacePlanes](../progress/src/checkPointAgainstFacePlanes.c "[[checkPointAgainstFacePlanes]]"), [getRecordByKind](../progress/src/getRecordByKind.c "[[getRecordByKind]]") |
| `S_gSaveGameBuffer` | 2 | 12 bytes | 0 | 2: [memCardLoad](../progress/src/memCardLoad.c "[[memCardLoad]]"), [resetSaveDataBlock](../progress/src/resetSaveDataBlock.c "[[resetSaveDataBlock]]") |
| `S_sumRawBlockSizes_arg0` | 2 | 12 bytes | 0 | 2: [sumRawBlockSizes](../progress/src/sumRawBlockSizes.c "[[sumRawBlockSizes]]"), [countHeapRegionNodes](../progress/src/countHeapRegionNodes.c "[[countHeapRegionNodes]]") |
| `S_gStreamDescriptorTable` | 2 | 8 bytes | 0 | 2: [openStreamEntry](../progress/src/openStreamEntry.c "[[openStreamEntry]]"), [getStreamFileSize](../progress/src/getStreamFileSize.c "[[getStreamFileSize]]") |
| `S_gDrawCmdTable` | 2 | 8 bytes | 0 | 2: [drawModelPass](../progress/src/drawModelPass.c "[[drawModelPass]]"), [findMeshPolyOfType](../progress/src/findMeshPolyOfType.c "[[findMeshPolyOfType]]") |
| `S_gSlotDurations` | 2 | 36 bytes | 0 | 2: [setSlotDuration](../progress/src/setSlotDuration.c "[[setSlotDuration]]"), [getVoiceRateEntry](../progress/src/getVoiceRateEntry.c "[[getVoiceRateEntry]]") |
| `S_gSoundGroupEntryPool` | 2 | 8 bytes | 0 | 2: [soundGroupAddEntry](../progress/src/soundGroupAddEntry.c "[[soundGroupAddEntry]]"), [soundGroupsUpdateVoices](../progress/src/soundGroupsUpdateVoices.c "[[soundGroupsUpdateVoices]]") |
| `S_gCountedEntryIdView` | 2 | 4 bytes | 0 | 2: [insertOrCountEntry](../progress/src/insertOrCountEntry.c "[[insertOrCountEntry]]"), [releaseCountedEntry](../progress/src/releaseCountedEntry.c "[[releaseCountedEntry]]") |
| `S_countedEntryTable` | 2 | 8 bytes | 0 | 2: [insertOrCountEntry](../progress/src/insertOrCountEntry.c "[[insertOrCountEntry]]"), [releaseCountedEntry](../progress/src/releaseCountedEntry.c "[[releaseCountedEntry]]") |
| `S_gSortedTableIdView` | 2 | 4 bytes | 0 | 2: [insertOrRefSortedEntry](../progress/src/insertOrRefSortedEntry.c "[[insertOrRefSortedEntry]]"), [releaseSortedEntry](../progress/src/releaseSortedEntry.c "[[releaseSortedEntry]]") |
| `S_gSortedTable` | 2 | 8 bytes | 0 | 2: [insertOrRefSortedEntry](../progress/src/insertOrRefSortedEntry.c "[[insertOrRefSortedEntry]]"), [releaseSortedEntry](../progress/src/releaseSortedEntry.c "[[releaseSortedEntry]]") |
| `S_gSortedEntries` | 2 | 8 bytes | 0 | 2: [insertSortedEntry](../progress/src/insertSortedEntry.c "[[insertSortedEntry]]"), [releaseEntryRef](../progress/src/releaseEntryRef.c "[[releaseEntryRef]]") |
| `S_spawnDebrisPiece_ret_4` | 2 | 20 bytes | 0 | 2: [runDebrisSpawnTask](../progress/src/runDebrisSpawnTask.c "[[runDebrisSpawnTask]]"), [spawnDebrisPiece](../progress/src/spawnDebrisPiece.c "[[spawnDebrisPiece]]") |
| `S_emitTextureLoadCommands_arg2` | 66 | 352 bytes | 0 | 1: [emitTextureLoadCommands](../progress/src/emitTextureLoadCommands.c "[[emitTextureLoadCommands]]") |
| `S_buildRenderDisplayList_ret` | 62 | 248 bytes | 0 | 1: [buildRenderDisplayList](../progress/src/buildRenderDisplayList.c "[[buildRenderDisplayList]]") |
| `S_updateSteeredActor_arg2` | 22 | 76 bytes | 0 | 1: [updateSteeredActor](../progress/src/updateSteeredActor.c "[[updateSteeredActor]]") |
| `S_integrateObjMotion_arg0` | 20 | 392 bytes | 0 | 1: [integrateObjMotion](../progress/src/integrateObjMotion.c "[[integrateObjMotion]]") |
| `S_type5107` | 20 | 300 bytes | 0 | 1: [spawnRacerPairEffect](../progress/src/spawnRacerPairEffect.c "[[spawnRacerPairEffect]]") |
| `S_type339` | 18 | 300 bytes | 0 | 1: [updateTrailSegment](../progress/src/updateTrailSegment.c "[[updateTrailSegment]]") |
| `S_emitTrailSegment_ret` | 18 | 300 bytes | 0 | 1: [emitTrailSegment](../progress/src/emitTrailSegment.c "[[emitTrailSegment]]") |
| `S_spawnTrailSegment_ret` | 18 | 300 bytes | 0 | 1: [spawnTrailSegment](../progress/src/spawnTrailSegment.c "[[spawnTrailSegment]]") |
| `S_type5163` | 18 | 300 bytes | 0 | 1: [spawnLinkedEffect](../progress/src/spawnLinkedEffect.c "[[spawnLinkedEffect]]") |
| `S_resetSkeletonPose_arg0` | 17 | 116 bytes | 0 | 1: [resetSkeletonPose](../progress/src/resetSkeletonPose.c "[[resetSkeletonPose]]") |
| `S_spawnProjectile_ret` | 17 | 448 bytes | 0 | 1: [spawnProjectile](../progress/src/spawnProjectile.c "[[spawnProjectile]]") |
| `S_type5637` | 17 | 492 bytes | 0 | 1: [runPuffGroupTask](../progress/src/runPuffGroupTask.c "[[runPuffGroupTask]]") |
| `S_type5681` | 17 | 492 bytes | 0 | 1: [runGroundPuff](../progress/src/runGroundPuff.c "[[runGroundPuff]]") |
| `S_findMeshFaceHit_arg0` | 16 | 80 bytes | 0 | 1: [findMeshFaceHit](../progress/src/findMeshFaceHit.c "[[findMeshFaceHit]]") |
| `S_collectEntityMeshHits_arg1` | 16 | 92 bytes | 0 | 1: [collectEntityMeshHits](../progress/src/collectEntityMeshHits.c "[[collectEntityMeshHits]]") |
| `S_setIdentityMtx_arg0` | 16 | 64 bytes | 0 | 1: [setIdentityMtx](../progress/src/setIdentityMtx.c "[[setIdentityMtx]]") |
| `S_quatToMatrix_arg1` | 16 | 64 bytes | 0 | 1: [quatToMatrix](../progress/src/quatToMatrix.c "[[quatToMatrix]]") |
| `S_buildChunkDisplayList_arg2` | 16 | 64 bytes | 0 | 1: [buildChunkDisplayList](../progress/src/buildChunkDisplayList.c "[[buildChunkDisplayList]]") |
| `S_buildAxisTransform_arg0` | 16 | 136 bytes | 0 | 1: [buildAxisTransform](../progress/src/buildAxisTransform.c "[[buildAxisTransform]]") |
| `S_backdropMatrix` | 16 | 64 bytes | 0 | 1: `guMtxIdent` |
| `S_updateOrbitCamera_arg0` | 15 | 96 bytes | 0 | 1: [updateOrbitCamera](../progress/src/updateOrbitCamera.c "[[updateOrbitCamera]]") |
| `S_updateMoverTarget_arg0` | 15 | 92 bytes | 0 | 1: [updateMoverTarget](../progress/src/updateMoverTarget.c "[[updateMoverTarget]]") |
| `S_computeTweenVelocity_arg0` | 14 | 96 bytes | 0 | 1: [computeTweenVelocity](../progress/src/computeTweenVelocity.c "[[computeTweenVelocity]]") |
| `S_type361` | 14 | 300 bytes | 0 | 1: [emitVehicleParticles](../progress/src/emitVehicleParticles.c "[[emitVehicleParticles]]") |
| `S_type397` | 14 | 300 bytes | 0 | 1: [spawnSparksFromObject](../progress/src/spawnSparksFromObject.c "[[spawnSparksFromObject]]") |
| `S_type5202` | 14 | 272 bytes | 0 | 1: [updateDebris](../progress/src/updateDebris.c "[[updateDebris]]") |
| `S_type5239` | 14 | 268 bytes | 0 | 1: [advanceRacerRow](../progress/src/advanceRacerRow.c "[[advanceRacerRow]]") |
| `S_type239` | 13 | 272 bytes | 0 | 1: [spawnGroundPuffs](../progress/src/spawnGroundPuffs.c "[[spawnGroundPuffs]]") |
| `S_type250` | 13 | 300 bytes | 0 | 1: [spawnDustBurst](../progress/src/spawnDustBurst.c "[[spawnDustBurst]]") |
| `S_type254` | 13 | 300 bytes | 0 | 1: [spawnDebrisBurst](../progress/src/spawnDebrisBurst.c "[[spawnDebrisBurst]]") |
| `S_type334` | 13 | 300 bytes | 0 | 1: [spawnSparkFan](../progress/src/spawnSparkFan.c "[[spawnSparkFan]]") |
| `S_type360` | 13 | 300 bytes | 0 | 1: [emitVehicleParticles](../progress/src/emitVehicleParticles.c "[[emitVehicleParticles]]") |
| `S_type385` | 13 | 300 bytes | 0 | 1: [spawnParticleBurst](../progress/src/spawnParticleBurst.c "[[spawnParticleBurst]]") |
| `S_type442` | 13 | 300 bytes | 0 | 1: [spawnSparkBurst](../progress/src/spawnSparkBurst.c "[[spawnSparkBurst]]") |
| `S_sweepEntityAgainstSectors_arg1` | 13 | 80 bytes | 0 | 1: [sweepEntityAgainstSectors](../progress/src/sweepEntityAgainstSectors.c "[[sweepEntityAgainstSectors]]") |
| `S_type5053` | 13 | 300 bytes | 0 | 1: [emitSparkBurst](../progress/src/emitSparkBurst.c "[[emitSparkBurst]]") |
| `S_type5110` | 13 | 448 bytes | 0 | 1: [spawnRacerPairEffect](../progress/src/spawnRacerPairEffect.c "[[spawnRacerPairEffect]]") |
| `S_type5166` | 13 | 448 bytes | 0 | 1: [spawnLinkedEffect](../progress/src/spawnLinkedEffect.c "[[spawnLinkedEffect]]") |
| `S_type5682` | 13 | 294 bytes | 0 | 1: [runGroundPuff](../progress/src/runGroundPuff.c "[[runGroundPuff]]") |
| `S_transformAabbCorners_arg0` | 12 | 448 bytes | 0 | 1: [transformAabbCorners](../progress/src/transformAabbCorners.c "[[transformAabbCorners]]") |
| `S_updateFollowCamera_arg0` | 12 | 96 bytes | 0 | 1: [updateFollowCamera](../progress/src/updateFollowCamera.c "[[updateFollowCamera]]") |
| `S_type331` | 12 | 300 bytes | 0 | 1: [spawnSparkVolley](../progress/src/spawnSparkVolley.c "[[spawnSparkVolley]]") |
| `S_type356` | 12 | 300 bytes | 0 | 1: [spawnSparkRing](../progress/src/spawnSparkRing.c "[[spawnSparkRing]]") |
| `S_type407` | 12 | 272 bytes | 0 | 1: [sparkSpawnerTask](../progress/src/sparkSpawnerTask.c "[[sparkSpawnerTask]]") |
| `S_type413` | 12 | 272 bytes | 0 | 1: [runSparkEmitter](../progress/src/runSparkEmitter.c "[[runSparkEmitter]]") |
| `S_applyEntityTracks_arg0` | 12 | 204 bytes | 0 | 1: [applyEntityTracks](../progress/src/applyEntityTracks.c "[[applyEntityTracks]]") |
| `S_animSampleTrack_arg0` | 12 | 96 bytes | 0 | 1: [animSampleTrack](../progress/src/animSampleTrack.c "[[animSampleTrack]]") |
| `S_invertRigidMtxF_arg0` | 12 | 60 bytes | 0 | 1: [invertRigidMtxF](../progress/src/invertRigidMtxF.c "[[invertRigidMtxF]]") |
| `S_processSoundRequest_arg0` | 12 | 39 bytes | 0 | 1: [processSoundRequest](../progress/src/processSoundRequest.c "[[processSoundRequest]]") |
| `S_transformPointByMatrix_arg0` | 12 | 48 bytes | 0 | 1: [transformPointByMatrix](../progress/src/transformPointByMatrix.c "[[transformPointByMatrix]]") |
| `S_invertAffineTransform_arg1` | 12 | 48 bytes | 0 | 1: [invertAffineTransform](../progress/src/invertAffineTransform.c "[[invertAffineTransform]]") |
| `S_invertAffineTransform_arg0` | 12 | 48 bytes | 0 | 1: [invertAffineTransform](../progress/src/invertAffineTransform.c "[[invertAffineTransform]]") |
| `S_type246` | 11 | 300 bytes | 0 | 1: [spawnTrailPuffs](../progress/src/spawnTrailPuffs.c "[[spawnTrailPuffs]]") |
| `S_type301` | 11 | 292 bytes | 0 | 1: [spawnSparkEffects](../progress/src/spawnSparkEffects.c "[[spawnSparkEffects]]") |
| `S_type528` | 11 | 300 bytes | 0 | 1: [spawnEffectBurst](../progress/src/spawnEffectBurst.c "[[spawnEffectBurst]]") |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: [\_\_osRepairPackId](../progress/src/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S_type5666` | 11 | 294 bytes | 0 | 1: [runThrownPuffTask](../progress/src/runThrownPuffTask.c "[[runThrownPuffTask]]") |
| `S_type5683` | 11 | 294 bytes | 0 | 1: [runGroundPuff](../progress/src/runGroundPuff.c "[[runGroundPuff]]") |
| `S_type308` | 10 | 300 bytes | 0 | 1: [spawnOrbitEffect](../progress/src/spawnOrbitEffect.c "[[spawnOrbitEffect]]") |
| `S_type310` | 10 | 300 bytes | 0 | 1: [spawnSpinningEffect](../progress/src/spawnSpinningEffect.c "[[spawnSpinningEffect]]") |
| `S_type379` | 10 | 300 bytes | 0 | 1: [spawnSparkDebris](../progress/src/spawnSparkDebris.c "[[spawnSparkDebris]]") |
| `S_emitTexturedQuad_arg1` | 10 | 22 bytes | 0 | 1: [emitTexturedQuad](../progress/src/emitTexturedQuad.c "[[emitTexturedQuad]]") |
| `S_emitShadedQuad_arg1` | 10 | 34 bytes | 0 | 1: [emitShadedQuad](../progress/src/emitShadedQuad.c "[[emitShadedQuad]]") |
| `S_type5244` | 10 | 292 bytes | 0 | 1: [spawnSparkDropEffect](../progress/src/spawnSparkDropEffect.c "[[spawnSparkDropEffect]]") |
| `S_type5286` | 10 | 272 bytes | 0 | 1: [runLinkedActorTask](../progress/src/runLinkedActorTask.c "[[runLinkedActorTask]]") |
| `S_faceOffActors_arg0` | 10 | 492 bytes | 0 | 1: [faceOffActors](../progress/src/faceOffActors.c "[[faceOffActors]]") |
| `S_faceOffActors_arg1` | 10 | 492 bytes | 0 | 1: [faceOffActors](../progress/src/faceOffActors.c "[[faceOffActors]]") |
| `S_type5639` | 10 | 272 bytes | 0 | 1: [runPuffGroupTask](../progress/src/runPuffGroupTask.c "[[runPuffGroupTask]]") |
| `S_type5655` | 10 | 272 bytes | 0 | 1: [runLinkedPairTask](../progress/src/runLinkedPairTask.c "[[runLinkedPairTask]]") |
| `S_updateGroundPuff_arg0` | 9 | 264 bytes | 0 | 1: [updateGroundPuff](../progress/src/updateGroundPuff.c "[[updateGroundPuff]]") |
| `S_type436` | 9 | 269 bytes | 0 | 1: [spawnRingBurst](../progress/src/spawnRingBurst.c "[[spawnRingBurst]]") |
| `S_type537` | 9 | 292 bytes | 0 | 1: [spawnBouncePickupEffect](../progress/src/spawnBouncePickupEffect.c "[[spawnBouncePickupEffect]]") |
| `S_actorHandleLandingOrTrigger_arg0` | 9 | 300 bytes | 0 | 1: [actorHandleLandingOrTrigger](../progress/src/actorHandleLandingOrTrigger.c "[[actorHandleLandingOrTrigger]]") |
| `S_collectEntityMeshHits_arg0` | 9 | 476 bytes | 0 | 1: [collectEntityMeshHits](../progress/src/collectEntityMeshHits.c "[[collectEntityMeshHits]]") |
| `S_scaleObjectAxes_arg0` | 9 | 404 bytes | 0 | 1: [scaleObjectAxes](../progress/src/scaleObjectAxes.c "[[scaleObjectAxes]]") |
| `S_updateObjSpeedAndHeading_arg0` | 9 | 392 bytes | 0 | 1: [updateObjSpeedAndHeading](../progress/src/updateObjSpeedAndHeading.c "[[updateObjSpeedAndHeading]]") |
| `S_matrixToQuaternion_arg0` | 9 | 44 bytes | 0 | 1: [matrixToQuaternion](../progress/src/matrixToQuaternion.c "[[matrixToQuaternion]]") |
| `S_emitTexturedTriangle_arg1` | 9 | 22 bytes | 0 | 1: [emitTexturedTriangle](../progress/src/emitTexturedTriangle.c "[[emitTexturedTriangle]]") |
| `S_emitShadedTriangle_arg1` | 9 | 34 bytes | 0 | 1: [emitShadedTriangle](../progress/src/emitShadedTriangle.c "[[emitShadedTriangle]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_steerAroundObstacles_arg0` | 9 | 88 bytes | 0 | 1: [steerAroundObstacles](../progress/src/steerAroundObstacles.c "[[steerAroundObstacles]]") |
| `S_type283` | 8 | 269 bytes | 0 | 1: [spawnMenuCursorEffect](../progress/src/spawnMenuCursorEffect.c "[[spawnMenuCursorEffect]]") |
| `S_syncLinkedSprite_arg0` | 8 | 346 bytes | 0 | 1: [syncLinkedSprite](../progress/src/syncLinkedSprite.c "[[syncLinkedSprite]]") |
| `S_emitModelDrawList_arg1` | 8 | 72 bytes | 0 | 1: [emitModelDrawList](../progress/src/emitModelDrawList.c "[[emitModelDrawList]]") |
| `S_buildQuadPackets_arg1` | 8 | 15 bytes | 0 | 1: [buildQuadPackets](../progress/src/buildQuadPackets.c "[[buildQuadPackets]]") |
| `S_buildQuadDisplayList_arg1` | 8 | 15 bytes | 0 | 1: [buildQuadDisplayList](../progress/src/buildQuadDisplayList.c "[[buildQuadDisplayList]]") |
| `S_dequantizeSpectralSlot_arg1` | 8 | 16 bytes | 0 | 1: [dequantizeSpectralSlot](../progress/src/dequantizeSpectralSlot.c "[[dequantizeSpectralSlot]]") |
| `S_setAudioEmitter_arg0` | 8 | 48 bytes | 0 | 1: [setAudioEmitter](../progress/src/setAudioEmitter.c "[[setAudioEmitter]]") |
| `S_gAudioCallbackTable` | 8 | 32 bytes | 0 | 1: [copyAudioConfig](../progress/src/copyAudioConfig.c "[[copyAudioConfig]]") |
| `S_type5098` | 8 | 292 bytes | 0 | 1: [runPickupTask](../progress/src/runPickupTask.c "[[runPickupTask]]") |
| `S_updateSparkDrop_arg0` | 8 | 264 bytes | 0 | 1: [updateSparkDrop](../progress/src/updateSparkDrop.c "[[updateSparkDrop]]") |
| `S_type5259` | 8 | 44 bytes | 0 | 1: [loadCharacterCueAssets](../progress/src/loadCharacterCueAssets.c "[[loadCharacterCueAssets]]") |
| `S_type5260` | 8 | 44 bytes | 0 | 1: [loadCharacterCueAssets](../progress/src/loadCharacterCueAssets.c "[[loadCharacterCueAssets]]") |
| `S_setActorAnimation_arg0` | 7 | 532 bytes | 0 | 1: [setActorAnimation](../progress/src/setActorAnimation.c "[[setActorAnimation]]") |
| `S_type428` | 7 | 272 bytes | 0 | 1: [updateSparkParticle](../progress/src/updateSparkParticle.c "[[updateSparkParticle]]") |
| `S_type515` | 7 | 350 bytes | 0 | 1: [runSpriteFadeTask](../progress/src/runSpriteFadeTask.c "[[runSpriteFadeTask]]") |
| `S_type538` | 7 | 272 bytes | 0 | 1: [spawnBouncePickupEffect](../progress/src/spawnBouncePickupEffect.c "[[spawnBouncePickupEffect]]") |
| `S_type575` | 7 | 232 bytes | 0 | 1: [spawnSfxEmitter](../progress/src/spawnSfxEmitter.c "[[spawnSfxEmitter]]") |
| `S_type1188` | 7 | 346 bytes | 0 | 1: [runFadingSpriteTask](../progress/src/runFadingSpriteTask.c "[[runFadingSpriteTask]]") |
| `S_type1191` | 7 | 346 bytes | 0 | 1: [runBannerSlideTask](../progress/src/runBannerSlideTask.c "[[runBannerSlideTask]]") |
| `S_decodeTextureBlocks_arg0` | 7 | 96 bytes | 0 | 1: [decodeTextureBlocks](../progress/src/decodeTextureBlocks.c "[[decodeTextureBlocks]]") |
| `S_resolveIndexTables_arg0` | 7 | 64 bytes | 0 | 1: [resolveIndexTables](../progress/src/resolveIndexTables.c "[[resolveIndexTables]]") |
| `S_emitTriangleCmds_arg1` | 7 | 15 bytes | 0 | 1: [emitTriangleCmds](../progress/src/emitTriangleCmds.c "[[emitTriangleCmds]]") |
| `S_emitTriDisplayList_arg1` | 7 | 15 bytes | 0 | 1: [emitTriDisplayList](../progress/src/emitTriDisplayList.c "[[emitTriDisplayList]]") |
| `S_unpackAndDecodeAudioFrame_arg1` | 7 | 7 bytes | 0 | 1: [unpackAndDecodeAudioFrame](../progress/src/unpackAndDecodeAudioFrame.c "[[unpackAndDecodeAudioFrame]]") |
| `S_setupAudioStream_arg0` | 7 | 32 bytes | 0 | 1: [setupAudioStream](../progress/src/setupAudioStream.c "[[setupAudioStream]]") |
| `S_type3552` | 7 | 9 bytes | 0 | 1: [startSoundRegionVoices](../progress/src/startSoundRegionVoices.c "[[startSoundRegionVoices]]") |
| `S_type3588` | 7 | 10 bytes | 0 | 1: [playSoundById](../progress/src/playSoundById.c "[[playSoundById]]") |
| `S___osEPiRawStartDma_arg0` | 7 | 16 bytes | 0 | 1: `__osEPiRawStartDma` |
| `S_osPiStartDma_arg0` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../progress/src/osPiStartDma.c "[[osPiStartDma]]") |
| `S_initGbPak_arg0` | 7 | 102 bytes | 0 | 1: `osGbpakInit` |
| `S_gMotorDataBuf` | 7 | 40 bytes | 0 | 1: [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]") |
| `S___osEPiRawReadIo_arg0` | 7 | 16 bytes | 0 | 1: [\_\_osEPiRawReadIo](../progress/src/__osEPiRawReadIo.c "[[__osEPiRawReadIo]]") |
| `S___osEPiRawWriteIo_arg0` | 7 | 16 bytes | 0 | 1: [\_\_osEPiRawWriteIo](../progress/src/__osEPiRawWriteIo.c "[[__osEPiRawWriteIo]]") |
| `S_copySpawnPosition_arg1_28` | 7 | 298 bytes | 0 | 1: [runPickupScript](../progress/src/runPickupScript.c "[[runPickupScript]]") |
| `S_spawnSparkDropEffect_ret_0` | 7 | 272 bytes | 0 | 1: [spawnSparkDropEffect](../progress/src/spawnSparkDropEffect.c "[[spawnSparkDropEffect]]") |
| `S_type5307` | 7 | 269 bytes | 0 | 1: [runRacerTask](../progress/src/runRacerTask.c "[[runRacerTask]]") |
| `S_type5309` | 7 | 44 bytes | 0 | 1: [runRacerTask](../progress/src/runRacerTask.c "[[runRacerTask]]") |
| `S_updateOrbitCamera_ret` | 6 | 24 bytes | 0 | 1: [updateOrbitCamera](../progress/src/updateOrbitCamera.c "[[updateOrbitCamera]]") |
| `S_computeTweenVelocity_ret` | 6 | 24 bytes | 0 | 1: [computeTweenVelocity](../progress/src/computeTweenVelocity.c "[[computeTweenVelocity]]") |
| `S_spawnMenuEffect_arg0` | 6 | 40 bytes | 0 | 1: [spawnMenuEffect](../progress/src/spawnMenuEffect.c "[[spawnMenuEffect]]") |
| `S_updateTrailSegment_arg1` | 6 | 24 bytes | 0 | 1: [updateTrailSegment](../progress/src/updateTrailSegment.c "[[updateTrailSegment]]") |
| `S_emitTrailSegment_arg1` | 6 | 24 bytes | 0 | 1: [emitTrailSegment](../progress/src/emitTrailSegment.c "[[emitTrailSegment]]") |
| `S_spawnTrailSegment_arg1` | 6 | 24 bytes | 0 | 1: [spawnTrailSegment](../progress/src/spawnTrailSegment.c "[[spawnTrailSegment]]") |
| `S_type399` | 6 | 88 bytes | 0 | 1: [spawnSparksFromObject](../progress/src/spawnSparksFromObject.c "[[spawnSparksFromObject]]") |
| `S_type408` | 6 | 88 bytes | 0 | 1: [sparkSpawnerTask](../progress/src/sparkSpawnerTask.c "[[sparkSpawnerTask]]") |
| `S_type414` | 6 | 88 bytes | 0 | 1: [runSparkEmitter](../progress/src/runSparkEmitter.c "[[runSparkEmitter]]") |
| `S_type438` | 6 | 22 bytes | 0 | 1: [spawnRingBurst](../progress/src/spawnRingBurst.c "[[spawnRingBurst]]") |
| `S_type500` | 6 | 344 bytes | 0 | 1: [runTitleScreen](../progress/src/runTitleScreen.c "[[runTitleScreen]]") |
| `S_type501` | 6 | 344 bytes | 0 | 1: [runTitleScreen](../progress/src/runTitleScreen.c "[[runTitleScreen]]") |
| `S_transformBoxAabb_arg3` | 6 | 24 bytes | 0 | 1: [transformBoxAabb](../progress/src/transformBoxAabb.c "[[transformBoxAabb]]") |
| `S_transformBoxAabb_arg2` | 6 | 24 bytes | 0 | 1: [transformBoxAabb](../progress/src/transformBoxAabb.c "[[transformBoxAabb]]") |
| `S_aabbOverlaps_arg0` | 6 | 24 bytes | 0 | 1: [aabbOverlaps](../progress/src/aabbOverlaps.c "[[aabbOverlaps]]") |
| `S_aabbOverlaps_arg1` | 6 | 24 bytes | 0 | 1: [aabbOverlaps](../progress/src/aabbOverlaps.c "[[aabbOverlaps]]") |
| `S_pointInBox_arg1` | 6 | 24 bytes | 0 | 1: [pointInBox](../progress/src/pointInBox.c "[[pointInBox]]") |
| `S_segmentHitsMesh_arg0` | 6 | 24 bytes | 0 | 1: [segmentHitsMesh](../progress/src/segmentHitsMesh.c "[[segmentHitsMesh]]") |
| `S_transformBoxToLocal_arg0` | 6 | 24 bytes | 0 | 1: [transformBoxToLocal](../progress/src/transformBoxToLocal.c "[[transformBoxToLocal]]") |
| `S_transformBoxToLocal_arg2` | 6 | 24 bytes | 0 | 1: [transformBoxToLocal](../progress/src/transformBoxToLocal.c "[[transformBoxToLocal]]") |
| `S_transformBoxToWorld_arg2` | 6 | 24 bytes | 0 | 1: [transformBoxToWorld](../progress/src/transformBoxToWorld.c "[[transformBoxToWorld]]") |
| `S_transformBoxToWorld_arg0` | 6 | 24 bytes | 0 | 1: [transformBoxToWorld](../progress/src/transformBoxToWorld.c "[[transformBoxToWorld]]") |
| `S_traceEntityCollision_arg0` | 6 | 140 bytes | 0 | 1: [traceEntityCollision](../progress/src/traceEntityCollision.c "[[traceEntityCollision]]") |
| `S_type1397` | 6 | 24 bytes | 0 | 1: [initPoolObject](../progress/src/initPoolObject.c "[[initPoolObject]]") |
| `S_gStreamTable` | 6 | 24 bytes | 0 | 1: [loadStreamEntry](../progress/src/loadStreamEntry.c "[[loadStreamEntry]]") |
| `S_spawnSpriteFull_ret` | 6 | 354 bytes | 0 | 1: [spawnSpriteFull](../progress/src/spawnSpriteFull.c "[[spawnSpriteFull]]") |
| `S_audioVoiceSetup_arg1` | 6 | 25 bytes | 0 | 1: [audioVoiceSetup](../progress/src/audioVoiceSetup.c "[[audioVoiceSetup]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../progress/src/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: [\_\_osRepairPackId](../progress/src/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: [\_\_osPfsRWInode](../progress/src/__osPfsRWInode.c "[[__osPfsRWInode]]") |
| `S_gExceptionRegSave` | 6 | 288 bytes | 0 | 1: `func_800512D0` |
| `S_updateLaunchVelocity_arg0` | 6 | 172 bytes | 0 | 1: [updateLaunchVelocity](../progress/src/updateLaunchVelocity.c "[[updateLaunchVelocity]]") |
| `S_updateLaunchPhase_arg0` | 6 | 172 bytes | 0 | 1: [updateLaunchPhase](../progress/src/updateLaunchPhase.c "[[updateLaunchPhase]]") |
| `S_repelAndFacePlayer_arg0` | 6 | 172 bytes | 0 | 1: [repelAndFacePlayer](../progress/src/repelAndFacePlayer.c "[[repelAndFacePlayer]]") |
| `S_type5285` | 6 | 44 bytes | 0 | 1: [runLinkedActorTask](../progress/src/runLinkedActorTask.c "[[runLinkedActorTask]]") |
| `S_type5342` | 6 | 236 bytes | 0 | 1: [runDebrisTask](../progress/src/runDebrisTask.c "[[runDebrisTask]]") |
| `S_D_80127D00` | 6 | 24 bytes | 0 | 1: [runTrailActorTask](../progress/src/runTrailActorTask.c "[[runTrailActorTask]]") |
| `S_type5546` | 6 | 44 bytes | 0 | 1: [runTrailActorTask](../progress/src/runTrailActorTask.c "[[runTrailActorTask]]") |
| `S_spawnDebrisPiece_arg0` | 6 | 44 bytes | 0 | 1: [spawnDebrisPiece](../progress/src/spawnDebrisPiece.c "[[spawnDebrisPiece]]") |
| `S_decodeTrackCommand_arg0` | 5 | 28 bytes | 0 | 1: [decodeTrackCommand](../progress/src/decodeTrackCommand.c "[[decodeTrackCommand]]") |
| `S_startEffectFloorCheck_arg0` | 5 | 264 bytes | 0 | 1: [startEffectFloorCheck](../progress/src/startEffectFloorCheck.c "[[startEffectFloorCheck]]") |
| `S_gPopupTemplate` | 5 | 20 bytes | 0 | 1: [spawnPickupPopup](../progress/src/spawnPickupPopup.c "[[spawnPickupPopup]]") |
| `S_gPopupRectsBefore` | 5 | 20 bytes | 0 | 1: [spawnPickupPopup](../progress/src/spawnPickupPopup.c "[[spawnPickupPopup]]") |
| `S_tickSpawnDrop_arg0` | 5 | 264 bytes | 0 | 1: [tickSpawnDrop](../progress/src/tickSpawnDrop.c "[[tickSpawnDrop]]") |
| `S_gSfxEmitterTable` | 5 | 24 bytes | 0 | 1: [runSfxEmitterLoop](../progress/src/runSfxEmitterLoop.c "[[runSfxEmitterLoop]]") |
| `S_gBonusItemTable` | 5 | 20 bytes | 0 | 1: [spawnSceneObjects](../progress/src/spawnSceneObjects.c "[[spawnSceneObjects]]") |
| `S_gScoreSlotSpriteTemplate` | 5 | 20 bytes | 0 | 1: [updateScoreTableMenu](../progress/src/updateScoreTableMenu.c "[[updateScoreTableMenu]]") |
| `S_gScoreNumberSpriteTemplate` | 5 | 20 bytes | 0 | 1: [updateScoreTableMenu](../progress/src/updateScoreTableMenu.c "[[updateScoreTableMenu]]") |
| `S_initTrackTiming_arg0` | 5 | 404 bytes | 0 | 1: [initTrackTiming](../progress/src/initTrackTiming.c "[[initTrackTiming]]") |
| `S_backdropVerts` | 5 | 64 bytes | 0 | 1: [fadeInBackdrop](../progress/src/fadeInBackdrop.c "[[fadeInBackdrop]]") |
| `S_initTrackSet_arg1` | 5 | 16 bytes | 0 | 1: [initTrackSet](../progress/src/initTrackSet.c "[[initTrackSet]]") |
| `S_spawnEffectObject_ret` | 5 | 294 bytes | 0 | 1: [spawnEffectObject](../progress/src/spawnEffectObject.c "[[spawnEffectObject]]") |
| `S_type2645` | 5 | 20 bytes | 0 | 1: [openStreamEntry](../progress/src/openStreamEntry.c "[[openStreamEntry]]") |
| `S_allocSoundEntity_arg2` | 5 | 9 bytes | 0 | 1: [allocSoundEntity](../progress/src/allocSoundEntity.c "[[allocSoundEntity]]") |
| `S_unlinkSlotNode_arg0` | 5 | 56 bytes | 0 | 1: [unlinkSlotNode](../progress/src/unlinkSlotNode.c "[[unlinkSlotNode]]") |
| `S_gLastKeyRecord_0` | 5 | 28 bytes | 0 | 1: [lookupKeyRecord](../progress/src/lookupKeyRecord.c "[[lookupKeyRecord]]") |
| `S_computeVoiceLevel_arg1` | 5 | 8 bytes | 0 | 1: [computeVoiceLevel](../progress/src/computeVoiceLevel.c "[[computeVoiceLevel]]") |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]") |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: [osSendMesg](../progress/src/osSendMesg.c "[[osSendMesg]]") |
| `S_animateMenuItemSlide_arg0` | 5 | 352 bytes | 0 | 1: [animateMenuItemSlide](../progress/src/animateMenuItemSlide.c "[[animateMenuItemSlide]]") |
| `S_type5323` | 5 | 232 bytes | 0 | 1: [runProjectileTask](../progress/src/runProjectileTask.c "[[runProjectileTask]]") |
| `S_updateSteeredActor_arg1` | 5 | 28 bytes | 0 | 1: [updateSteeredActor](../progress/src/updateSteeredActor.c "[[updateSteeredActor]]") |
| `S_updatePlayerInput_arg1` | 5 | 28 bytes | 0 | 1: [updatePlayerInput](../progress/src/updatePlayerInput.c "[[updatePlayerInput]]") |
| `S_steerAroundObstacles_arg2` | 5 | 124 bytes | 0 | 1: [steerAroundObstacles](../progress/src/steerAroundObstacles.c "[[steerAroundObstacles]]") |
| `S_type242` | 4 | 14 bytes | 0 | 1: [spawnGroundPuffs](../progress/src/spawnGroundPuffs.c "[[spawnGroundPuffs]]") |
| `S_spawnOrbitEffect_arg0` | 4 | 124 bytes | 0 | 1: [spawnOrbitEffect](../progress/src/spawnOrbitEffect.c "[[spawnOrbitEffect]]") |
| `S_spawnSparkRing_arg0` | 4 | 124 bytes | 0 | 1: [spawnSparkRing](../progress/src/spawnSparkRing.c "[[spawnSparkRing]]") |
| `S_updateRingBurstEffect_arg0` | 4 | 269 bytes | 0 | 1: [updateRingBurstEffect](../progress/src/updateRingBurstEffect.c "[[updateRingBurstEffect]]") |
| `S_updateOrbitEffect_arg0` | 4 | 176 bytes | 0 | 1: [updateOrbitEffect](../progress/src/updateOrbitEffect.c "[[updateOrbitEffect]]") |
| `S_gPopupRects` | 4 | 16 bytes | 0 | 1: [spawnPickupPopup](../progress/src/spawnPickupPopup.c "[[spawnPickupPopup]]") |
| `S_gTitleMeterTemplate` | 4 | 16 bytes | 0 | 1: [spawnTitleMeter](../progress/src/spawnTitleMeter.c "[[spawnTitleMeter]]") |
| `S_updateBouncePickup_arg0` | 4 | 232 bytes | 0 | 1: [updateBouncePickup](../progress/src/updateBouncePickup.c "[[updateBouncePickup]]") |
| `S_type539` | 4 | 16 bytes | 0 | 1: [spawnBouncePickupEffect](../progress/src/spawnBouncePickupEffect.c "[[spawnBouncePickupEffect]]") |
| `S_setSpriteAlphaOpaque_arg0` | 4 | 340 bytes | 0 | 1: [setSpriteAlphaOpaque](../progress/src/setSpriteAlphaOpaque.c "[[setSpriteAlphaOpaque]]") |
| `S_advanceSpriteLayer_arg0` | 4 | 350 bytes | 0 | 1: [advanceSpriteLayer](../progress/src/advanceSpriteLayer.c "[[advanceSpriteLayer]]") |
| `S_setUniformScaleMtx_arg0` | 4 | 64 bytes | 0 | 1: [setUniformScaleMtx](../progress/src/setUniformScaleMtx.c "[[setUniformScaleMtx]]") |
| `S_gMenuWidgetPositions` | 4 | 16 bytes | 0 | 1: [initMenuWidgets](../progress/src/initMenuWidgets.c "[[initMenuWidgets]]") |
| `S_gMenuSlotPositions` | 4 | 16 bytes | 0 | 1: [refreshMenuSlots](../progress/src/refreshMenuSlots.c "[[refreshMenuSlots]]") |
| `S_gPlayerSelectItemTable` | 4 | 16 bytes | 0 | 1: [spawnSceneObjects](../progress/src/spawnSceneObjects.c "[[spawnSceneObjects]]") |
| `S_spheresOverlap_arg0` | 4 | 16 bytes | 0 | 1: [spheresOverlap](../progress/src/spheresOverlap.c "[[spheresOverlap]]") |
| `S_spheresOverlap_arg1` | 4 | 16 bytes | 0 | 1: [spheresOverlap](../progress/src/spheresOverlap.c "[[spheresOverlap]]") |
| `S_checkPointAgainstFacePlanes_arg1` | 4 | 68 bytes | 0 | 1: [checkPointAgainstFacePlanes](../progress/src/checkPointAgainstFacePlanes.c "[[checkPointAgainstFacePlanes]]") |
| `S_segmentIntersectXZ_arg1` | 4 | 24 bytes | 0 | 1: [segmentIntersectXZ](../progress/src/segmentIntersectXZ.c "[[segmentIntersectXZ]]") |
| `S_segmentHitsMesh_arg2` | 4 | 68 bytes | 0 | 1: [segmentHitsMesh](../progress/src/segmentHitsMesh.c "[[segmentHitsMesh]]") |
| `S_type1394` | 4 | 20 bytes | 0 | 1: [addOwnerSlotEntry](../progress/src/addOwnerSlotEntry.c "[[addOwnerSlotEntry]]") |
| `S_computePointLighting_arg1` | 4 | 4 bytes | 0 | 1: [computePointLighting](../progress/src/computePointLighting.c "[[computePointLighting]]") |
| `S_spawnSpritePos_ret` | 4 | 346 bytes | 0 | 1: [spawnSpritePos](../progress/src/spawnSpritePos.c "[[spawnSpritePos]]") |
| `S_setPitchMtx_arg0` | 4 | 44 bytes | 0 | 1: [setPitchMtx](../progress/src/setPitchMtx.c "[[setPitchMtx]]") |
| `S_setYawMtx_arg0` | 4 | 44 bytes | 0 | 1: [setYawMtx](../progress/src/setYawMtx.c "[[setYawMtx]]") |
| `S_setRollMtx_arg0` | 4 | 24 bytes | 0 | 1: [setRollMtx](../progress/src/setRollMtx.c "[[setRollMtx]]") |
| `S_multiplyMtx4_arg0` | 4 | 16 bytes | 0 | 1: [multiplyMtx4](../progress/src/multiplyMtx4.c "[[multiplyMtx4]]") |
| `S_multiplyMtx4_arg1` | 4 | 52 bytes | 0 | 1: [multiplyMtx4](../progress/src/multiplyMtx4.c "[[multiplyMtx4]]") |
| `S_multiplyMtx4_arg2` | 4 | 16 bytes | 0 | 1: [multiplyMtx4](../progress/src/multiplyMtx4.c "[[multiplyMtx4]]") |
| `S_transformVec3ByMtx_arg0` | 4 | 16 bytes | 0 | 1: [transformVec3ByMtx](../progress/src/transformVec3ByMtx.c "[[transformVec3ByMtx]]") |
| `S_transformVec4ByMatrix_arg0` | 4 | 16 bytes | 0 | 1: [transformVec4ByMatrix](../progress/src/transformVec4ByMatrix.c "[[transformVec4ByMatrix]]") |
| `S_transformVec4ByMatrix_arg1` | 4 | 16 bytes | 0 | 1: [transformVec4ByMatrix](../progress/src/transformVec4ByMatrix.c "[[transformVec4ByMatrix]]") |
| `S_transformVec4ByMatrix_arg2` | 4 | 16 bytes | 0 | 1: [transformVec4ByMatrix](../progress/src/transformVec4ByMatrix.c "[[transformVec4ByMatrix]]") |
| `S_transformPointByMtx_arg0` | 4 | 16 bytes | 0 | 1: [transformPointByMtx](../progress/src/transformPointByMtx.c "[[transformPointByMtx]]") |
| `S_transformVec4ByMatrixCopy_arg0` | 4 | 16 bytes | 0 | 1: [transformVec4ByMatrixCopy](../progress/src/transformVec4ByMatrixCopy.c "[[transformVec4ByMatrixCopy]]") |
| `S_transformVec4ByMatrixCopy_arg1` | 4 | 16 bytes | 0 | 1: [transformVec4ByMatrixCopy](../progress/src/transformVec4ByMatrixCopy.c "[[transformVec4ByMatrixCopy]]") |
| `S_transformVec4ByMatrixCopy_arg2` | 4 | 16 bytes | 0 | 1: [transformVec4ByMatrixCopy](../progress/src/transformVec4ByMatrixCopy.c "[[transformVec4ByMatrixCopy]]") |
| `S_mtxTranspose_arg1` | 4 | 16 bytes | 0 | 1: [mtxTranspose](../progress/src/mtxTranspose.c "[[mtxTranspose]]") |
| `S_invertRigidMtxF_arg1` | 4 | 16 bytes | 0 | 1: [invertRigidMtxF](../progress/src/invertRigidMtxF.c "[[invertRigidMtxF]]") |
| `S_eulerToQuat_arg3` | 4 | 16 bytes | 0 | 1: [eulerToQuat](../progress/src/eulerToQuat.c "[[eulerToQuat]]") |
| `S_scaleVecByHalfAngle_arg2` | 4 | 16 bytes | 0 | 1: [scaleVecByHalfAngle](../progress/src/scaleVecByHalfAngle.c "[[scaleVecByHalfAngle]]") |
| `S_quatMultiply_arg0` | 4 | 16 bytes | 0 | 1: [quatMultiply](../progress/src/quatMultiply.c "[[quatMultiply]]") |
| `S_quatMultiply_arg1` | 4 | 16 bytes | 0 | 1: [quatMultiply](../progress/src/quatMultiply.c "[[quatMultiply]]") |
| `S_quatMultiply_arg2` | 4 | 16 bytes | 0 | 1: [quatMultiply](../progress/src/quatMultiply.c "[[quatMultiply]]") |
| `S_quatLerpShortPath_arg3` | 4 | 16 bytes | 0 | 1: [quatLerpShortPath](../progress/src/quatLerpShortPath.c "[[quatLerpShortPath]]") |
| `S_quatSlerp_arg3` | 4 | 16 bytes | 0 | 1: [quatSlerp](../progress/src/quatSlerp.c "[[quatSlerp]]") |
| `S_type2567` | 4 | 40 bytes | 0 | 1: [debugPrintHeapRegion](../progress/src/debugPrintHeapRegion.c "[[debugPrintHeapRegion]]") |
| `S_initTaskContext_arg0` | 4 | 16 bytes | 0 | 1: [initTaskContext](../progress/src/initTaskContext.c "[[initTaskContext]]") |
| `S_type2956` | 4 | 24 bytes | 0 | 1: [drawBackdropTask](../progress/src/drawBackdropTask.c "[[drawBackdropTask]]") |
| `S_addLightNode_arg0_5C` | 4 | 16 bytes | 0 | 1: [initEntryColorBuffers](../progress/src/initEntryColorBuffers.c "[[initEntryColorBuffers]]") |
| `S_transformVec3sByMatrix_arg3` | 4 | 52 bytes | 0 | 1: [transformVec3sX](../progress/src/transformVec3sX.c "[[transformVec3sX]]") |
| `S_transformVtxByMatrix_arg3` | 4 | 52 bytes | 0 | 1: [transformVertexXs](../progress/src/transformVertexXs.c "[[transformVertexXs]]") |
| `S_func_80035994_arg0` | 4 | 360 bytes | 0 | 1: `func_80035994` |
| `S_lookupCachedBlocks_arg0` | 4 | 12 bytes | 0 | 1: [lookupCachedBlocks](../progress/src/lookupCachedBlocks.c "[[lookupCachedBlocks]]") |
| `S_setAudioVoiceParams_arg1` | 4 | 8 bytes | 0 | 1: [setAudioVoiceParams](../progress/src/setAudioVoiceParams.c "[[setAudioVoiceParams]]") |
| `S_copyBaseParamsToSlot_arg0` | 4 | 8 bytes | 0 | 1: [copyBaseParamsToSlot](../progress/src/copyBaseParamsToSlot.c "[[copyBaseParamsToSlot]]") |
| `S_type3559` | 4 | 6 bytes | 0 | 1: [startSoundNote](../progress/src/startSoundNote.c "[[startSoundNote]]") |
| `S_gSndSlot0SavedRequest` | 4 | 16 bytes | 0 | 1: [processSoundRequest](../progress/src/processSoundRequest.c "[[processSoundRequest]]") |
| `S_computeChannelModulation_arg1` | 4 | 17 bytes | 0 | 1: [computeChannelModulation](../progress/src/computeChannelModulation.c "[[computeChannelModulation]]") |
| `S_computeChannelModulation_arg0` | 4 | 382 bytes | 0 | 1: [computeChannelModulation](../progress/src/computeChannelModulation.c "[[computeChannelModulation]]") |
| `S_acquireResourceEntry_arg1` | 4 | 12 bytes | 0 | 1: [acquireResourceEntry](../progress/src/acquireResourceEntry.c "[[acquireResourceEntry]]") |

The 400 most used of 758 layouts.

```c
typedef struct S_gFallbackMenu {
    /* 0x00 */ struct S_stepFlagBit_arg0 *unk_00; /* 7 functions; also s16 at 0x2 */
    /* 0x04 */ struct S_gFallbackMenu *unk_04; /* 27 functions */
    /* 0x08 */ s32 unk_08; /* 71 functions */
    /* 0x0C */ struct S_gFallbackMenu *unk_0C; /* 10 functions; 1 read it as f32 */
    /* 0x10 */ struct S_updateAnimTrack_arg0 *unk_10; /* 11 functions */
    /* 0x14 */ s32 unk_14; /* 8 functions */
    /* 0x18 */ s32 unk_18; /* 6 functions; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ struct S_gFallbackMenu *unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 4 functions */
    /* 0x34 */ s16 unk_34; /* 4 functions */
    /* 0x36 */ u8 unk_36[0xE];
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 5 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ u8 unk_50[0x10];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ f32 unk_68; /* 29 functions */
    /* 0x6C */ f32 unk_6C; /* 25 functions */
    /* 0x70 */ f32 unk_70; /* 28 functions */
    /* 0x74 */ f32 unk_74; /* 6 functions */
    /* 0x78 */ f32 unk_78; /* 12 functions */
    /* 0x7C */ s32 unk_7C; /* 5 functions */
    /* 0x80 */ u8 unk_80[0x18];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x4];
    /* 0xA0 */ f32 unk_A0; /* 7 functions */
    /* 0xA4 */ f32 unk_A4; /* 2 functions */
    /* 0xA8 */ f32 unk_A8; /* 7 functions */
    /* 0xAC */ u8 unk_AC[0xCC];
    /* 0x178 */ f32 unk_178; /* 2 functions */
    /* 0x17C */ f32 unk_17C; /* 2 functions */
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0xC];
    /* 0x194 */ s32 unk_194; /* 5 functions */
    /* 0x198 */ s32 unk_198; /* 5 functions */
    /* 0x19C */ s32 unk_19C; /* 5 functions */
    /* 0x1A0 */ s32 unk_1A0; /* 2 functions */
    /* 0x1A4 */ s32 unk_1A4; /* 2 functions */
    /* 0x1A8 */ f32 unk_1A8; /* 4 functions */
    /* 0x1AC */ f32 unk_1AC; /* 4 functions */
    /* 0x1B0 */ f32 unk_1B0; /* 4 functions */
    /* 0x1B4 */ f32 unk_1B4; /* 4 functions */
    /* 0x1B8 */ f32 unk_1B8; /* 4 functions */
    /* 0x1BC */ f32 unk_1BC; /* 4 functions */
    /* 0x1C0 */ u8 unk_1C0[0x28];
    /* 0x1E8 */ s32 unk_1E8; /* 6 functions */
    /* 0x1EC */ struct S_gFallbackMenu *unk_1EC; /* 6 functions */
    /* 0x1F0 */ s32 unk_1F0; /* 1 function */
    /* 0x1F4 */ s32 unk_1F4; /* 3 functions */
    /* 0x1F8 */ u8 unk_1F8[0x10];
    /* 0x208 */ s32 unk_208; /* 2 functions */
    /* 0x20C */ s32 unk_20C; /* 2 functions */
} S_gFallbackMenu; /* at least 0x210 bytes */
```

```c
typedef struct S_gLinkedActors {
    /* 0x00 */ struct S_gFallbackMenu *unk_00; /* 29 functions */
    /* 0x04 */ struct S_gFallbackMenu *unk_04; /* 9 functions */
} S_gLinkedActors; /* at least 0x8 bytes */
```

```c
typedef struct S_gVoicePool {
    /* 0x00 */ struct S_gVoicePool_4 *unk_00; /* 11 functions */
    /* 0x04 */ struct S_gVoicePool_4 *unk_04; /* 4 functions */
    /* 0x08 */ struct S_gVoicePool_4 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_gVoicePool_4 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 3 functions; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_gVoiceNodePool *unk_18; /* 1 function */
    /* 0x1C */ struct S_gVoicePool_4 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_gVoicePool_4 *unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 13 functions */
    /* 0x28 */ s32 unk_28; /* 5 functions */
    /* 0x2C */ u16 unk_2C; /* 3 functions */
    /* 0x2E */ u8 unk_2E; /* 6 functions */
    /* 0x2F */ u8 unk_2F; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 4 functions; 1 read it as s16; also u8 at 0x31 */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions; also u8 at 0x39 */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48; /* 2 functions */
    /* 0x49 */ s8 unk_49; /* 1 function */
    /* 0x4A */ u8 unk_4A; /* 10 functions */
    /* 0x4B */ u8 unk_4B; /* 11 functions */
    /* 0x4C */ u8 unk_4C; /* 7 functions */
    /* 0x4D */ u8 unk_4D[0x1];
    /* 0x4E */ u16 unk_4E; /* 5 functions; also u8 at 0x4F */
    /* 0x50 */ u16 unk_50; /* 7 functions; also u8 at 0x51 */
    /* 0x52 */ u8 unk_52; /* 2 functions */
    /* 0x53 */ u8 unk_53; /* 2 functions */
    /* 0x54 */ u8 unk_54; /* 2 functions */
    /* 0x55 */ u8 unk_55; /* 2 functions */
    /* 0x56 */ u8 unk_56; /* 2 functions */
    /* 0x57 */ u8 unk_57[0x1];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 4 functions */
    /* 0x60 */ s32 unk_60; /* 12 functions; also u8 at 0x63 */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ u16 unk_68; /* 2 functions */
    /* 0x6A */ u8 unk_6A; /* 2 functions */
    /* 0x6B */ u8 unk_6B; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78; /* 2 functions */
    /* 0x79 */ u8 unk_79; /* 2 functions */
    /* 0x7A */ u8 unk_7A[0x2];
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ s32 unk_8C; /* 4 functions */
    /* 0x90 */ s32 unk_90; /* 3 functions */
    /* 0x94 */ s32 unk_94; /* 3 functions */
    /* 0x98 */ u8 unk_98; /* 3 functions */
    /* 0x99 */ u8 unk_99; /* 2 functions */
    /* 0x9A */ u8 unk_9A; /* 2 functions */
    /* 0x9B */ u8 unk_9B[0x1];
    /* 0x9C */ s32 unk_9C; /* 3 functions */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ u8 unk_B0; /* 2 functions */
    /* 0xB1 */ s8 unk_B1; /* 1 function */
    /* 0xB2 */ u8 unk_B2[0x2];
    /* 0xB4 */ s32 unk_B4; /* 2 functions */
    /* 0xB8 */ u16 unk_B8; /* 2 functions */
    /* 0xBA */ u16 unk_BA; /* 2 functions */
    /* 0xBC */ u8 unk_BC[0x1];
    /* 0xBD */ u8 unk_BD; /* 2 functions */
    /* 0xBE */ u8 unk_BE; /* 3 functions */
    /* 0xBF */ u8 unk_BF; /* 2 functions */
    /* 0xC0 */ s8 unk_C0; /* 7 functions */
    /* 0xC1 */ u8 unk_C1; /* 4 functions */
    /* 0xC2 */ s16 unk_C2; /* 2 functions */
    /* 0xC4 */ s8 unk_C4; /* 2 functions */
    /* 0xC5 */ s8 unk_C5; /* 2 functions */
    /* 0xC6 */ s16 unk_C6; /* 2 functions */
    /* 0xC8 */ u8 unk_C8[0xC];
    /* 0xD4 */ u8 unk_D4; /* 2 functions */
    /* 0xD5 */ u8 unk_D5[0x1];
    /* 0xD6 */ s8 unk_D6; /* 2 functions */
    /* 0xD7 */ s8 unk_D7; /* 2 functions */
    /* 0xD8 */ s16 unk_D8; /* 2 functions */
    /* 0xDA */ u8 unk_DA[0xC];
    /* 0xE6 */ u8 unk_E6; /* 2 functions */
    /* 0xE7 */ u8 unk_E7[0x1];
    /* 0xE8 */ s8 unk_E8; /* 2 functions */
    /* 0xE9 */ s8 unk_E9; /* 2 functions */
    /* 0xEA */ s16 unk_EA; /* 2 functions */
    /* 0xEC */ u8 unk_EC[0xC];
    /* 0xF8 */ u8 unk_F8; /* 2 functions */
    /* 0xF9 */ u8 unk_F9[0x1];
    /* 0xFA */ s8 unk_FA; /* 2 functions */
    /* 0xFB */ s8 unk_FB; /* 2 functions */
    /* 0xFC */ s16 unk_FC; /* 2 functions */
    /* 0xFE */ u8 unk_FE[0xC];
    /* 0x10A */ u8 unk_10A; /* 2 functions */
    /* 0x10B */ u8 unk_10B[0x1];
    /* 0x10C */ s8 unk_10C; /* 2 functions */
    /* 0x10D */ s8 unk_10D; /* 2 functions */
    /* 0x10E */ s16 unk_10E; /* 2 functions */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ u8 unk_11C; /* 2 functions */
    /* 0x11D */ u8 unk_11D[0x1];
    /* 0x11E */ s8 unk_11E; /* 2 functions */
    /* 0x11F */ s8 unk_11F; /* 2 functions */
    /* 0x120 */ s16 unk_120; /* 2 functions */
    /* 0x122 */ u8 unk_122[0xC];
    /* 0x12E */ u8 unk_12E; /* 2 functions */
    /* 0x12F */ u8 unk_12F[0x1];
    /* 0x130 */ s8 unk_130; /* 2 functions */
    /* 0x131 */ s8 unk_131; /* 2 functions */
    /* 0x132 */ s16 unk_132; /* 2 functions */
    /* 0x134 */ u8 unk_134[0xC];
    /* 0x140 */ u8 unk_140; /* 2 functions */
    /* 0x141 */ u8 unk_141[0x1];
    /* 0x142 */ s8 unk_142; /* 2 functions */
    /* 0x143 */ s8 unk_143; /* 2 functions */
    /* 0x144 */ s16 unk_144; /* 2 functions */
    /* 0x146 */ u8 unk_146[0xC];
    /* 0x152 */ u8 unk_152; /* 2 functions */
    /* 0x153 */ u8 unk_153[0x1];
    /* 0x154 */ s8 unk_154; /* 2 functions */
    /* 0x155 */ s8 unk_155; /* 2 functions */
    /* 0x156 */ s16 unk_156; /* 2 functions */
    /* 0x158 */ u8 unk_158[0xC];
    /* 0x164 */ u8 unk_164; /* 2 functions */
    /* 0x165 */ u8 unk_165[0x3];
    /* 0x168 */ s32 unk_168; /* 2 functions */
    /* 0x16C */ s32 unk_16C; /* 2 functions */
    /* 0x170 */ u16 unk_170; /* 3 functions */
    /* 0x172 */ u8 unk_172[0x6];
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ u16 unk_17C; /* 2 functions */
    /* 0x17E */ u8 unk_17E[0x2];
    /* 0x180 */ s16 unk_180; /* 3 functions */
} S_gVoicePool; /* at least 0x182 bytes */
```

```c
typedef struct S_gSelectedSfxSlot {
    /* 0x00 */ u16 unk_00; /* 29 functions */
    /* 0x02 */ u8 unk_02[0x10];
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_gSelectedSfxSlot; /* at least 0x14 bytes */
```

```c
typedef struct S_gSpriteSequenceFlags {
    /* 0x00 */ s32 unk_00; /* 26 functions */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x13F];
    /* 0x15D */ s8 unk_15D; /* 2 functions */
    /* 0x15E */ s8 unk_15E; /* 1 function */
} S_gSpriteSequenceFlags; /* at least 0x15F bytes */
```

```c
typedef struct S_gSequencePlayers {
    /* 0x00 */ s32 unk_00; /* 17 functions */
    /* 0x04 */ struct S_allocSoundEntity_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09[0x7F];
    /* 0x88 */ struct S_allocSoundEntity_arg1 *unk_88; /* 3 functions */
    /* 0x8C */ u8 unk_8C; /* 2 functions */
    /* 0x8D */ u8 unk_8D[0x7F];
    /* 0x10C */ struct S_allocSoundEntity_arg3 *unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 4 functions */
    /* 0x11C */ s32 unk_11C; /* 4 functions */
    /* 0x120 */ s32 unk_120; /* 7 functions */
    /* 0x124 */ s32 unk_124; /* 3 functions */
    /* 0x128 */ struct S_allocSoundEntity_arg3 *unk_128; /* 2 functions */
    /* 0x12C */ struct S_allocSoundEntity_arg3 *unk_12C; /* 2 functions */
    /* 0x130 */ s32 unk_130; /* 2 functions */
    /* 0x134 */ s32 unk_134; /* 2 functions */
    /* 0x138 */ u8 unk_138[0x3F0];
    /* 0x528 */ u8 unk_528; /* 2 functions */
    /* 0x529 */ u8 unk_529[0x3F];
    /* 0x568 */ s32 unk_568; /* 2 functions */
    /* 0x56C */ s32 unk_56C; /* 4 functions */
    /* 0x570 */ s32 unk_570; /* 1 function */
    /* 0x574 */ struct S_gSequencePlayers_574 *unk_574; /* 3 functions */
    /* 0x578 */ struct S_gSequencePlayers_578 *unk_578; /* 3 functions */
    /* 0x57C */ struct S_allocSoundEntity_arg3 *unk_57C; /* 4 functions */
    /* 0x580 */ u16 unk_580; /* 2 functions; also u8 at 0x581 */
    /* 0x582 */ u16 unk_582; /* 2 functions; also u8 at 0x583 */
    /* 0x584 */ s32 unk_584; /* 2 functions */
    /* 0x588 */ s32 unk_588; /* 2 functions */
    /* 0x58C */ u8 unk_58C; /* 4 functions */
    /* 0x58D */ s8 unk_58D; /* 2 functions */
    /* 0x58E */ s8 unk_58E; /* 2 functions */
    /* 0x58F */ u8 unk_58F; /* 2 functions */
    /* 0x590 */ u8 unk_590[0x9D8];
    /* 0xF68 */ struct S_gSequencePlayers_F6C *unk_F68; /* 3 functions */
    /* 0xF6C */ struct S_gSequencePlayers_F6C *unk_F6C; /* 3 functions */
    /* 0xF70 */ s32 unk_F70; /* 3 functions */
    /* 0xF74 */ s32 unk_F74; /* 3 functions */
    /* 0xF78 */ struct S_gAudioNodePool *unk_F78; /* 5 functions */
    /* 0xF7C */ struct S_gAudioNodePool *unk_F7C; /* 5 functions */
    /* 0xF80 */ s32 unk_F80; /* 3 functions */
    /* 0xF84 */ u8 unk_F84[0x20];
    /* 0xFA4 */ s32 unk_FA4; /* 3 functions */
    /* 0xFA8 */ u8 unk_FA8[0x14];
    /* 0xFBC */ s32 unk_FBC; /* 1 function */
    /* 0xFC0 */ s8 unk_FC0; /* 1 function */
    /* 0xFC1 */ s8 unk_FC1; /* 1 function */
    /* 0xFC2 */ u16 unk_FC2; /* 3 functions */
    /* 0xFC4 */ u8 unk_FC4; /* 1 function */
    /* 0xFC5 */ u8 unk_FC5; /* 2 functions */
    /* 0xFC6 */ u16 unk_FC6; /* 2 functions */
    /* 0xFC8 */ u8 unk_FC8[0x28];
    /* 0xFF0 */ struct S_processSoundRequest_arg1 *unk_FF0; /* 1 function */
    /* 0xFF4 */ u8 unk_FF4; /* 2 functions */
} S_gSequencePlayers; /* at least 0xFF5 bytes */
```

```c
typedef struct S_gMenuStateBlock {
    /* 0x00 */ s32 unk_00; /* 22 functions */
    /* 0x04 */ u8 unk_04[0x20];
    /* 0x24 */ u16 unk_24; /* 3 functions */
    /* 0x26 */ u8 unk_26[0x8];
    /* 0x2E */ u16 unk_2E; /* 3 functions */
} S_gMenuStateBlock; /* at least 0x30 bytes */
```

```c
typedef struct S_buildTiledSpriteDisplayList_arg0 {
    /* 0x00 */ struct S_buildTiledSpriteDisplayList_arg0 *unk_00; /* 20 functions; also s16 at 0x2 */
    /* 0x04 */ struct S_buildTiledSpriteDisplayList_arg0_4 *unk_04; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function; 1 read it as s8; also s8 at 0x15 */
    /* 0x16 */ s8 unk_16; /* 1 function */
    /* 0x17 */ s8 unk_17; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC8];
    /* 0x108 */ s32 unk_108; /* 4 functions */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u32 unk_110; /* 2 functions; 1 read it as s8; also u16 at 0x112 */
    /* 0x114 */ struct S_buildTiledSpriteDisplayList_arg0_114 *unk_114; /* 2 functions */
    /* 0x118 */ f32 unk_118; /* 4 functions */
    /* 0x11C */ f32 unk_11C; /* 4 functions */
    /* 0x120 */ f32 unk_120; /* 5 functions */
    /* 0x124 */ f32 unk_124; /* 2 functions */
    /* 0x128 */ f32 unk_128; /* 2 functions */
    /* 0x12C */ f32 unk_12C; /* 3 functions */
    /* 0x130 */ f32 unk_130; /* 2 functions */
    /* 0x134 */ f32 unk_134; /* 2 functions */
    /* 0x138 */ f32 unk_138; /* 2 functions */
    /* 0x13C */ f32 unk_13C; /* 2 functions */
    /* 0x140 */ f32 unk_140; /* 2 functions */
    /* 0x144 */ f32 unk_144; /* 2 functions */
    /* 0x148 */ f32 unk_148; /* 2 functions */
    /* 0x14C */ f32 unk_14C; /* 2 functions */
    /* 0x150 */ u8 unk_150; /* 2 functions; 1 read it as s32 */
    /* 0x151 */ u8 unk_151; /* 2 functions */
    /* 0x152 */ u8 unk_152; /* 2 functions */
    /* 0x153 */ u8 unk_153; /* 2 functions */
    /* 0x154 */ s32 unk_154; /* 3 functions; also u16 at 0x156 */
    /* 0x158 */ u16 unk_158; /* 8 functions */
    /* 0x15A */ u16 unk_15A; /* 12 functions */
    /* 0x15C */ u16 unk_15C; /* 2 functions */
    /* 0x15E */ u16 unk_15E; /* 1 function */
    /* 0x160 */ u16 unk_160; /* 1 function */
    /* 0x162 */ u16 unk_162; /* 2 functions */
    /* 0x164 */ u16 unk_164; /* 2 functions */
} S_buildTiledSpriteDisplayList_arg0; /* at least 0x166 bytes */
```

```c
typedef struct S_addLightNode_arg0 {
    /* 0x00 */ struct S_addLightNode_arg0 *unk_00; /* 14 functions */
    /* 0x04 */ struct S_addLightNode_arg0 *unk_04; /* 8 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_linkEntryRecord_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x34];
    /* 0x58 */ struct S_linkEntryRecord_arg2 *unk_58; /* 1 function */
    /* 0x5C */ struct S_addLightNode_arg0_5C *unk_5C; /* 1 function */
    /* 0x60 */ struct S_addLightNode_arg0_5C *unk_60; /* 1 function */
} S_addLightNode_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_gMemCardPfs {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 11 functions */
    /* 0x08 */ s32 unk_08; /* 11 functions */
    /* 0x0C */ u8 unk_0C[0x40];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 6 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 8 functions */
    /* 0x60 */ s32 unk_60; /* 10 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 9 functions */
    /* 0x65 */ u8 unk_65; /* 7 functions */
} S_gMemCardPfs; /* at least 0x66 bytes */
```

```c
typedef struct S_updateAudioEnvelope_arg0 {
    /* 0x00 */ u8 unk_00; /* 9 functions */
    /* 0x01 */ u8 unk_01; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ f64 unk_08; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 3 functions */
    /* 0x22 */ u16 unk_22; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ u16 unk_28; /* 5 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ s16 unk_40; /* 2 functions */
    /* 0x42 */ s16 unk_42; /* 2 functions */
    /* 0x44 */ s16 unk_44; /* 2 functions */
    /* 0x46 */ s16 unk_46; /* 2 functions */
    /* 0x48 */ u16 unk_48; /* 4 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ f32 unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 4 functions */
    /* 0x54 */ f32 unk_54; /* 4 functions */
    /* 0x58 */ f32 unk_58; /* 4 functions */
    /* 0x5C */ u8 unk_5C; /* 4 functions */
    /* 0x5D */ u8 unk_5D; /* 2 functions */
    /* 0x5E */ u8 unk_5E[0x2];
    /* 0x60 */ u8 unk_60; /* 2 functions */
    /* 0x61 */ u8 unk_61; /* 2 functions */
} S_updateAudioEnvelope_arg0; /* at least 0x62 bytes */
```

```c
typedef struct S_updateAnimTrack_arg0 {
    /* 0x00 */ u16 unk_00; /* 8 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 6 functions */
    /* 0x08 */ struct S_updateAnimTrack_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_updateAnimTrack_arg0_C *unk_0C; /* 7 functions */
    /* 0x10 */ f32 unk_10; /* 1 function; 1 read it as s32 */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x8];
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
} S_updateAnimTrack_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S___osRunningThread {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 12 functions */
    /* 0x04 */ u8 unk_04[0x114];
    /* 0x118 */ s32 unk_118; /* 1 function */
} S___osRunningThread; /* at least 0x11C bytes */
```

```c
typedef struct S___osRunningThread_0 {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_gAudioStreamSlots {
    /* 0x00 */ u8 unk_00[0x140];
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ s32 unk_154; /* 1 function */
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ u8 unk_160[0x4];
    /* 0x164 */ s16 unk_164; /* 1 function */
    /* 0x166 */ s16 unk_166; /* 1 function */
    /* 0x168 */ s16 unk_168; /* 1 function */
    /* 0x16A */ s16 unk_16A; /* 1 function */
    /* 0x16C */ s16 unk_16C; /* 1 function */
    /* 0x16E */ s16 unk_16E; /* 1 function */
    /* 0x170 */ s16 unk_170; /* 1 function */
    /* 0x172 */ s16 unk_172; /* 1 function */
    /* 0x174 */ s16 unk_174; /* 1 function */
    /* 0x176 */ s16 unk_176; /* 1 function */
    /* 0x178 */ u8 unk_178[0x10];
    /* 0x188 */ s16 unk_188; /* 1 function */
    /* 0x18A */ s16 unk_18A; /* 1 function */
    /* 0x18C */ s16 unk_18C; /* 1 function */
    /* 0x18E */ u8 unk_18E[0x2];
    /* 0x190 */ s32 unk_190; /* 2 functions */
    /* 0x194 */ s32 unk_194; /* 2 functions */
    /* 0x198 */ s32 unk_198; /* 2 functions */
    /* 0x19C */ s32 unk_19C; /* 2 functions */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
    /* 0x1A4 */ s32 unk_1A4; /* 1 function */
    /* 0x1A8 */ s32 unk_1A8; /* 1 function */
    /* 0x1AC */ u8 unk_1AC[0xFF4];
    /* 0x11A0 */ u16 unk_11A0; /* 2 functions */
    /* 0x11A2 */ s16 unk_11A2; /* 2 functions */
    /* 0x11A4 */ s32 unk_11A4; /* 2 functions */
    /* 0x11A8 */ s32 unk_11A8; /* 3 functions */
    /* 0x11AC */ u8 unk_11AC[0x1C];
    /* 0x11C8 */ s32 unk_11C8; /* 3 functions */
    /* 0x11CC */ s32 unk_11CC; /* 2 functions */
    /* 0x11D0 */ s32 unk_11D0; /* 2 functions */
    /* 0x11D4 */ s32 unk_11D4; /* 3 functions */
    /* 0x11D8 */ s32 unk_11D8; /* 3 functions */
    /* 0x11DC */ s8 unk_11DC; /* 2 functions */
    /* 0x11DD */ s8 unk_11DD; /* 5 functions */
    /* 0x11DE */ u8 unk_11DE; /* 4 functions */
    /* 0x11DF */ u8 unk_11DF[0x21];
    /* 0x1200 */ s8 unk_1200; /* 1 function */
    /* 0x1201 */ s8 unk_1201; /* 1 function */
    /* 0x1202 */ s8 unk_1202; /* 1 function */
    /* 0x1203 */ s8 unk_1203; /* 1 function */
    /* 0x1204 */ s8 unk_1204; /* 1 function */
    /* 0x1205 */ u8 unk_1205[0x3];
    /* 0x1208 */ s32 unk_1208; /* 1 function */
    /* 0x120C */ s32 unk_120C; /* 2 functions */
    /* 0x1210 */ s32 unk_1210; /* 1 function */
    /* 0x1214 */ s32 unk_1214; /* 1 function */
    /* 0x1218 */ s8 unk_1218; /* 1 function */
    /* 0x1219 */ s8 unk_1219; /* 1 function */
} S_gAudioStreamSlots; /* at least 0x121A bytes */
```

```c
typedef struct S_updateOrbitCamera_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_updateOrbitCamera_arg1_4 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x18];
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ u8 unk_28[0x6];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2E];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 5 functions */
    /* 0x6C */ f32 unk_6C; /* 5 functions */
    /* 0x70 */ f32 unk_70; /* 6 functions */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ f32 unk_78; /* 6 functions */
    /* 0x7C */ u8 unk_7C[0x1C];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x4];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ u8 unk_AC[0xD4];
    /* 0x180 */ f32 unk_180; /* 2 functions */
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0x8];
    /* 0x190 */ s32 unk_190; /* 1 function */
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ u8 unk_1A0[0x8];
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ u8 unk_1C0[0x28];
    /* 0x1E8 */ s32 unk_1E8; /* 5 functions */
    /* 0x1EC */ s32 unk_1EC; /* 1 function */
} S_updateOrbitCamera_arg1; /* at least 0x1F0 bytes */
```

```c
typedef struct S_gSoundScratchSlot {
    /* 0x00 */ struct S_gSoundScratchSlot *unk_00; /* 5 functions */
    /* 0x04 */ struct S_gSoundScratchSlot *unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 7 functions; also u16 at 0xA */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 6 functions */
    /* 0x38 */ s32 unk_38; /* 4 functions */
    /* 0x3C */ u16 unk_3C; /* 4 functions */
    /* 0x3E */ u16 unk_3E; /* 3 functions */
    /* 0x40 */ f32 unk_40; /* 3 functions */
} S_gSoundScratchSlot; /* at least 0x44 bytes */
```

```c
typedef struct S_gDlWritePtr_0 {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ s32 unk_04; /* 10 functions */
    /* 0x08 */ s32 unk_08; /* 9 functions */
    /* 0x0C */ s32 unk_0C; /* 9 functions */
    /* 0x10 */ s32 unk_10; /* 7 functions */
    /* 0x14 */ s32 unk_14; /* 7 functions */
    /* 0x18 */ s32 unk_18; /* 6 functions */
    /* 0x1C */ s32 unk_1C; /* 6 functions */
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 5 functions */
    /* 0x28 */ s32 unk_28; /* 5 functions */
    /* 0x2C */ s32 unk_2C; /* 5 functions */
    /* 0x30 */ s32 unk_30; /* 4 functions */
    /* 0x34 */ s32 unk_34; /* 4 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_gDlWritePtr_0; /* at least 0x48 bytes */
```

```c
typedef struct S_sViContextBuf {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_viModeNtsc *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_sViContextBuf; /* at least 0x30 bytes */
```

```c
typedef struct S_gRenderModeSetFlag60 {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 9 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 8 functions */
    /* 0x14 */ s32 unk_14; /* 8 functions */
} S_gRenderModeSetFlag60; /* at least 0x18 bytes */
```

```c
typedef struct S_gEffectOrigin {
    /* 0x00 */ f32 unk_00; /* 8 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_gEffectOrigin; /* at least 0xC bytes */
```

```c
typedef struct S_heapReallocMove_arg1 {
    /* 0x00 */ struct S_heapReallocMove_arg1 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_heapPoolPop_arg1 *unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
} S_heapReallocMove_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_8008582C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 8 functions */
} S_D_8008582C; /* at least 0x6 bytes */
```

```c
typedef struct S_insertSortedNode_arg1 {
    /* 0x00 */ struct S_insertSortedNode_arg1 *unk_00; /* 6 functions */
    /* 0x04 */ struct S_gCurrentTask_0 *unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ s8 unk_19; /* 1 function */
} S_insertSortedNode_arg1; /* at least 0x1A bytes */
```

```c
typedef struct S_gPickupTimers {
    /* 0x00 */ u8 unk_00; /* 7 functions */
    /* 0x01 */ u8 unk_01[0x11F];
    /* 0x120 */ s8 unk_120; /* 1 function */
} S_gPickupTimers; /* at least 0x121 bytes */
```

```c
typedef struct S_intersectSegmentPlane_arg1 {
    /* 0x00 */ f32 unk_00; /* 7 functions */
    /* 0x04 */ f32 unk_04; /* 7 functions */
    /* 0x08 */ f32 unk_08; /* 7 functions */
} S_intersectSegmentPlane_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_gPlayerActor {
    /* 0x00 */ struct S_gFallbackMenu *unk_00; /* 6 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ struct S_gPlayerActor_C *unk_0C; /* 1 function */
} S_gPlayerActor; /* at least 0x10 bytes */
```

```c
typedef struct S_gHeapRegionPool {
    /* 0x00 */ struct S_gHeapRegionPool *unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_heapReallocMove_arg1 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_heapReallocMove_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_heapPoolPop_arg1 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
} S_gHeapRegionPool; /* at least 0x2A bytes */
```

```c
typedef struct S_gControllers {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_gControllers; /* at least 0x1C bytes */
```

```c
typedef struct S_gMenuCursor_0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ f32 unk_118; /* 2 functions */
    /* 0x11C */ f32 unk_11C; /* 2 functions */
    /* 0x120 */ u8 unk_120[0x4];
    /* 0x124 */ f32 unk_124; /* 2 functions */
    /* 0x128 */ f32 unk_128; /* 2 functions */
    /* 0x12C */ u8 unk_12C[0x24];
    /* 0x150 */ u8 unk_150; /* 1 function */
    /* 0x151 */ u8 unk_151[0x7];
    /* 0x158 */ u16 unk_158; /* 6 functions */
} S_gMenuCursor_0; /* at least 0x15A bytes */
```

```c
typedef struct S_gAudioNodePool {
    /* 0x00 */ struct S_gAudioNodePool *unk_00; /* 6 functions */
    /* 0x04 */ struct S_gAudioNodePool *unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_gAudioNodePool; /* at least 0x18 bytes */
```

```c
typedef struct S_gSeqCmdWord {
    /* 0x00 */ s32 unk_00; /* 6 functions; also u8 at 0x1; also u8 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 3 functions; 1 read it as s16; also u16 at 0x6; also u8 at 0x7 */
} S_gSeqCmdWord; /* at least 0x8 bytes */
```

```c
typedef struct S_gDebrisOwner {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 6 functions */
} S_gDebrisOwner; /* at least 0x14 bytes */
```

```c
typedef struct S_normalizeQuat_arg0 {
    /* 0x00 */ f32 unk_00; /* 6 functions */
    /* 0x04 */ f32 unk_04; /* 6 functions */
    /* 0x08 */ f32 unk_08; /* 6 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
} S_normalizeQuat_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gVoiceLinks {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01; /* 5 functions */
    /* 0x02 */ u16 unk_02; /* 5 functions */
} S_gVoiceLinks; /* at least 0x4 bytes */
```

```c
typedef struct S_viModeNtsc {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_viModeNtsc; /* at least 0x3C bytes */
```

```c
typedef struct S_updateActorAim_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_gFallbackMenu *unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ u8 unk_38[0x24];
    /* 0x5C */ f32 unk_5C; /* 2 functions */
} S_updateActorAim_arg1; /* at least 0x60 bytes */
```

```c
typedef struct S_newModelInstance_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x24];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0xC];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_newModelInstance_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_gSfxTable {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 3 functions; also u16 at 0x6 */
} S_gSfxTable; /* at least 0x8 bytes */
```

```c
typedef struct S_hasObjFlag2_arg0 {
    /* 0x00 */ struct S_hasObjFlag2_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x40];
    /* 0x58 */ struct S_updateMirroredCoord_arg1 *unk_58; /* 2 functions */
} S_hasObjFlag2_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_flushHeapRegionPendingBlocks_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_heapReallocMove_arg1 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_heapReallocMove_arg1 *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_flushHeapRegionPendingBlocks_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_gVoiceNodePool {
    /* 0x00 */ struct S_gVoiceNodePool *unk_00; /* 5 functions */
    /* 0x04 */ struct S_gVoiceNodePool *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_gVoiceNodePool; /* at least 0x10 bytes */
```

```c
typedef struct S_gAmbientColor {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_gAmbientColor; /* at least 0xC bytes */
```

```c
typedef struct S_gMidiGlobalControllers {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ u8 unk_20; /* 2 functions */
} S_gMidiGlobalControllers; /* at least 0x21 bytes */
```

```c
typedef struct S_gKeyTables {
    /* 0x00 */ struct S_keyTableRegister_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_gKeyTables; /* at least 0xC bytes */
```

```c
typedef struct S_updateEffectObject_arg0 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 4 functions */
    /* 0x94 */ struct S_updateEffectObject_arg0_94 *unk_94; /* 4 functions */
    /* 0x98 */ u8 unk_98[0x4];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ f32 unk_A4; /* 4 functions */
    /* 0xA8 */ f32 unk_A8; /* 4 functions */
    /* 0xAC */ f32 unk_AC; /* 4 functions */
    /* 0xB0 */ u8 unk_B0[0x24];
    /* 0xD4 */ f32 unk_D4; /* 2 functions */
    /* 0xD8 */ f32 unk_D8; /* 2 functions */
    /* 0xDC */ f32 unk_DC; /* 2 functions */
    /* 0xE0 */ f32 unk_E0; /* 4 functions */
    /* 0xE4 */ f32 unk_E4; /* 4 functions */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 4 functions */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 3 functions */
    /* 0xF8 */ f32 unk_F8; /* 3 functions */
    /* 0xFC */ f32 unk_FC; /* 3 functions */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 4 functions */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0x7];
    /* 0x124 */ u16 unk_124; /* 1 function */
} S_updateEffectObject_arg0; /* at least 0x126 bytes */
```

```c
typedef struct S_gViewMatrixData {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 4 functions */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
} S_gViewMatrixData; /* at least 0x40 bytes */
```

```c
typedef struct S_pushSceneGroup_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ u16 unk_06; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
} S_pushSceneGroup_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_defaultEntryEnter_arg2 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u16 unk_2C; /* 2 functions */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ struct S_defaultEntryEnter_arg2_30 *unk_30; /* 2 functions */
} S_defaultEntryEnter_arg2; /* at least 0x34 bytes */
```

```c
typedef struct S_gVsyncTimer {
    /* 0x00 */ struct S_gVsyncTimer *unk_00; /* 4 functions */
    /* 0x04 */ struct S_gVsyncTimer *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_gVsyncTimer; /* at least 0x20 bytes */
```

```c
typedef struct S_gCurrentMatrix {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ f32 unk_30; /* 4 functions */
} S_gCurrentMatrix; /* at least 0x34 bytes */
```

```c
typedef struct S_updateNodeList_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_updateNodeList_arg0 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19; /* 1 function */
} S_updateNodeList_arg0; /* at least 0x1A bytes */
```

```c
typedef struct S_allocEntryRecord_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_newModelInstance_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_allocEntryRecord_ret *unk_0C; /* 3 functions */
    /* 0x10 */ struct S_allocEntryRecord_arg0_10 *unk_10; /* 1 function */
} S_allocEntryRecord_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_updateEffectObject_arg0_94 {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ u16 unk_02; /* 4 functions */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_updateEffectObject_arg0_94; /* at least 0xC bytes */
```

```c
typedef struct S_getChainLinkValue_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_getChainLinkValue_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_getChainLinkValue_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_gStreamEntryPool_0 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gStreamEntryPool_0; /* at least 0x8 bytes */
```

```c
typedef struct S_gSortedEntryBuckets {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
} S_gSortedEntryBuckets; /* at least 0x4 bytes */
```

```c
typedef struct S_mixAudioBuffer_ret {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_gAudioStream_0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 1 function; 1 read it as s8; also s8 at 0x3D */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function; also s16 at 0x42 */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_mixAudioBuffer_ret; /* at least 0x58 bytes */
```

```c
typedef struct S_sweepEntityAgainstSectors_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_sweepEntityAgainstSectors_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x60];
    /* 0x68 */ f32 unk_68; /* 3 functions */
    /* 0x6C */ f32 unk_6C; /* 3 functions */
    /* 0x70 */ f32 unk_70; /* 3 functions */
    /* 0x74 */ u8 unk_74[0xC];
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x14];
    /* 0xA0 */ f32 unk_A0; /* 2 functions */
    /* 0xA4 */ f32 unk_A4; /* 2 functions */
    /* 0xA8 */ f32 unk_A8; /* 2 functions */
    /* 0xAC */ u8 unk_AC[0xD4];
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ u8 unk_184[0x24];
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ f32 unk_1C0; /* 1 function */
    /* 0x1C4 */ f32 unk_1C4; /* 1 function */
    /* 0x1C8 */ f32 unk_1C8; /* 1 function */
    /* 0x1CC */ f32 unk_1CC; /* 1 function */
    /* 0x1D0 */ f32 unk_1D0; /* 1 function */
    /* 0x1D4 */ f32 unk_1D4; /* 1 function */
    /* 0x1D8 */ u8 unk_1D8[0x10];
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
    /* 0x1EC */ struct S_sweepEntityAgainstSectors_arg0_1EC *unk_1EC; /* 1 function */
    /* 0x1F0 */ s32 unk_1F0; /* 1 function */
} S_sweepEntityAgainstSectors_arg0; /* at least 0x1F4 bytes */
```

```c
typedef struct S_bounceActorOnHitMtx_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_bounceActorOnHitMtx_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x26];
    /* 0x2E */ s16 unk_2E; /* 2 functions */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s16 unk_34; /* 2 functions */
    /* 0x36 */ u8 unk_36[0x2E];
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ f32 unk_68; /* 3 functions */
    /* 0x6C */ f32 unk_6C; /* 3 functions */
    /* 0x70 */ f32 unk_70; /* 3 functions */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x1C];
    /* 0x98 */ f32 unk_98; /* 2 functions */
    /* 0x9C */ u8 unk_9C[0x4];
    /* 0xA0 */ f32 unk_A0; /* 2 functions */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ f32 unk_A8; /* 2 functions */
    /* 0xAC */ u8 unk_AC[0xD4];
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0xC];
    /* 0x194 */ s32 unk_194; /* 2 functions */
    /* 0x198 */ s32 unk_198; /* 2 functions */
    /* 0x19C */ s32 unk_19C; /* 2 functions */
    /* 0x1A0 */ u8 unk_1A0[0x8];
    /* 0x1A8 */ f32 unk_1A8; /* 2 functions */
    /* 0x1AC */ f32 unk_1AC; /* 2 functions */
    /* 0x1B0 */ f32 unk_1B0; /* 2 functions */
    /* 0x1B4 */ f32 unk_1B4; /* 2 functions */
    /* 0x1B8 */ f32 unk_1B8; /* 2 functions */
    /* 0x1BC */ f32 unk_1BC; /* 2 functions */
    /* 0x1C0 */ u8 unk_1C0[0x28];
    /* 0x1E8 */ s32 unk_1E8; /* 2 functions */
    /* 0x1EC */ s32 unk_1EC; /* 2 functions */
} S_bounceActorOnHitMtx_arg0; /* at least 0x1F0 bytes */
```

```c
typedef struct S_pushWorker_arg0 {
    /* 0x00 */ struct S_pushWorker_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_pushWorker_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x30];
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ f32 unk_7C; /* 2 functions */
    /* 0x80 */ f32 unk_80; /* 2 functions */
    /* 0x84 */ f32 unk_84; /* 2 functions */
} S_pushWorker_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_scratchMtxF {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_scratchMtxF; /* at least 0x40 bytes */
```

```c
typedef struct S_updateEntryVisibility_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_gDebrisOwner *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_defaultEntryEnter_arg2 *unk_10; /* 1 function */
    /* 0x14 */ struct S_updateEntryVisibility_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_updateEntryVisibility_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_gMidiBankControllers {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x6];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x15];
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21[0x1F];
    /* 0x40 */ s8 unk_40; /* 1 function */
    /* 0x41 */ s8 unk_41; /* 1 function */
    /* 0x42 */ u8 unk_42[0x19];
    /* 0x5B */ s8 unk_5B; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x24];
    /* 0x80 */ s8 unk_80; /* 1 function */
    /* 0x81 */ s8 unk_81; /* 1 function */
    /* 0x82 */ u8 unk_82[0x1];
    /* 0x83 */ s8 unk_83; /* 1 function */
    /* 0x84 */ s8 unk_84; /* 1 function */
    /* 0x85 */ s8 unk_85; /* 1 function */
} S_gMidiBankControllers; /* at least 0x86 bytes */
```

```c
typedef struct S_isImageOverTileLimit_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 3 functions */
    /* 0x15 */ u8 unk_15; /* 3 functions */
    /* 0x16 */ s8 unk_16; /* 2 functions */
    /* 0x17 */ s8 unk_17; /* 2 functions */
} S_isImageOverTileLimit_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_audioInitSlotPool_ret {
    /* 0x00 */ struct S_audioInitSlotPool_ret *unk_00; /* 3 functions */
    /* 0x04 */ struct S_audioInitSlotPool_ret *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ struct S_audioInitSlotPool_ret *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_audioInitSlotPool_ret; /* at least 0x20 bytes */
```

```c
typedef struct S_allocSoundEntity_arg3 {
    /* 0x00 */ s32 unk_00; /* 2 functions; 1 read it as s8; also u8 at 0x1 */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function; also u16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_allocSoundEntity_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_buildRenderDisplayList_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ struct S_buildRenderDisplayList_arg0_3C *unk_3C; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ struct S_buildRenderDisplayList_ret *unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_buildRenderDisplayList_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_audioUpdateClipSelection_arg1 {
    /* 0x00 */ u32 unk_00; /* 3 functions; also u8 at 0x1; also u8 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 2 functions; also u8 at 0x6; also u8 at 0x7 */
} S_audioUpdateClipSelection_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_allocSoundEntity_arg0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_allocSoundEntity_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_bounceActorOnHitMtx_arg0_4 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_bounceActorOnHitMtx_arg0_4; /* at least 0x24 bytes */
```

```c
typedef struct S_sfxBanks {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_gSfxTable *unk_0C; /* 2 functions */
} S_sfxBanks; /* at least 0x10 bytes */
```

```c
typedef struct S_releaseNodeSlot_ret {
    /* 0x00 */ struct S_releaseNodeSlot_ret *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_releaseNodeSlot_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_gPadReadData {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ s8 unk_02; /* 2 functions */
    /* 0x03 */ s8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_gPadReadData; /* at least 0x5 bytes */
```

```c
typedef struct S_drainPendingFrees_ret {
    /* 0x00 */ struct S_drainPendingFrees_ret *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_drainPendingFrees_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_allocSoundEntity_arg1 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x1];
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_allocSoundEntity_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_gCounterSpriteA {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gCounterSpriteA; /* at least 0x10 bytes */
```

```c
typedef struct S_gMenuStateSnapshot {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ u16 unk_1C; /* 3 functions */
    /* 0x1E */ u8 unk_1E[0x8];
    /* 0x26 */ u16 unk_26; /* 3 functions */
} S_gMenuStateSnapshot; /* at least 0x28 bytes */
```

```c
typedef struct S_intersectSegmentPlane_arg2 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_intersectSegmentPlane_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_vec3LengthSq_arg0 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_vec3LengthSq_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_seekStreamEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_seekStreamEntry_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_gGfxTask {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x30];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_gGfxTask; /* at least 0x3C bytes */
```

```c
typedef struct S_gSoundSlotVolumes {
    /* 0x00 */ s16 unk_00; /* 2 functions; also u8 at 0x1 */
} S_gSoundSlotVolumes; /* at least 0x2 bytes */
```

```c
typedef struct S_updateMirroredCoord_arg1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
} S_updateMirroredCoord_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_gAudioBufferRing {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gAudioBufferRing; /* at least 0x8 bytes */
```

```c
typedef struct S_gVoiceGroupLinks {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_gVoiceGroupLinks; /* at least 0x4 bytes */
```

```c
typedef struct S_gDigitCharsLower {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0xF];
    /* 0x10 */ u8 unk_10; /* 1 function */
} S_gDigitCharsLower; /* at least 0x11 bytes */
```

```c
typedef struct S_gWaypoints {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_gWaypoints; /* at least 0xC bytes */
```

```c
typedef struct S_updateOrbitCamera_arg1_4 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_setSlotValueAndFlag_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_updateAnimTrack_arg0 *unk_10; /* 3 functions */
} S_updateOrbitCamera_arg1_4; /* at least 0x14 bytes */
```

```c
typedef struct S_buildTiledSpriteDisplayList_arg0_4 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0xC];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
} S_buildTiledSpriteDisplayList_arg0_4; /* at least 0xB8 bytes */
```

```c
typedef struct S_gTaskContextTemplate {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f64 unk_30; /* 1 function */
    /* 0x38 */ f64 unk_38; /* 1 function */
    /* 0x40 */ f64 unk_40; /* 1 function */
    /* 0x48 */ f64 unk_48; /* 1 function */
    /* 0x50 */ f64 unk_50; /* 1 function */
    /* 0x58 */ f64 unk_58; /* 1 function */
} S_gTaskContextTemplate; /* at least 0x60 bytes */
```

```c
typedef struct S_gSavedTaskContext {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ f64 unk_30; /* 2 functions */
    /* 0x38 */ f64 unk_38; /* 2 functions */
    /* 0x40 */ f64 unk_40; /* 2 functions */
    /* 0x48 */ f64 unk_48; /* 2 functions */
    /* 0x50 */ f64 unk_50; /* 2 functions */
    /* 0x58 */ f64 unk_58; /* 2 functions */
} S_gSavedTaskContext; /* at least 0x60 bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_updateMenuEffectBox_arg0 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_updateMenuEffectBox_arg0_94 *unk_94; /* 2 functions */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ f32 unk_C8; /* 1 function */
    /* 0xCC */ f32 unk_CC; /* 1 function */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x38];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
} S_updateMenuEffectBox_arg0; /* at least 0x11D bytes */
```

```c
typedef struct S_allocEntryRecord_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ struct S_allocEntryRecord_arg0 *unk_2C; /* 1 function */
    /* 0x30 */ struct S_releaseSlotHandle_arg1 *unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s8 unk_38; /* 1 function */
    /* 0x39 */ u8 unk_39[0x1];
    /* 0x3A */ s8 unk_3A; /* 1 function */
    /* 0x3B */ s8 unk_3B; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ u8 unk_3E[0x2];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_allocEntryRecord_ret; /* at least 0x48 bytes */
```

```c
typedef struct S_spawnDebrisPiece_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_spawnDebrisPiece_ret_4 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x60];
    /* 0x68 */ f32 unk_68; /* 2 functions */
    /* 0x6C */ f32 unk_6C; /* 2 functions */
    /* 0x70 */ f32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x128];
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
} S_spawnDebrisPiece_ret; /* at least 0x1C0 bytes */
```

```c
typedef struct S_gOverlapSetPool {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_gDebrisOwner *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_D_8011BD40 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_gOverlapSetPool; /* at least 0x34 bytes */
```

```c
typedef struct S_copySpawnPosition_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ struct S_copySpawnPosition_arg1_24 *unk_24; /* 1 function */
    /* 0x28 */ struct S_copySpawnPosition_arg1_28 *unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
} S_copySpawnPosition_arg1; /* at least 0x34 bytes */
```

```c
typedef struct S_loadResourceEntry_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_emitTextureLoadCommands_arg2 *unk_10; /* 1 function */
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
    /* 0x16 */ s8 unk_16; /* 1 function */
    /* 0x17 */ s8 unk_17; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
} S_loadResourceEntry_ret; /* at least 0x1C bytes */
```

```c
typedef struct S_loadResourceObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x30];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_loadResourceObject_arg0_4C *unk_4C; /* 1 function */
} S_loadResourceObject_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_gAudioConfigCopy {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_gAudioConfigCopy; /* at least 0x20 bytes */
```

```c
typedef struct S_updateMenuEffectBox_arg0_94 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_updateMenuEffectBox_arg0_94; /* at least 0x1C bytes */
```

```c
typedef struct S_gSoundQueueNodePool {
    /* 0x00 */ struct S_gSoundQueueNodePool *unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ struct S_gSoundScratchSlot *unk_18; /* 1 function */
} S_gSoundQueueNodePool; /* at least 0x1C bytes */
```

```c
typedef struct S_gVoiceSourceA {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s8 unk_18; /* 1 function */
} S_gVoiceSourceA; /* at least 0x19 bytes */
```

```c
typedef struct S_voiceListRemove_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_gVoiceNodePool *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x2E];
    /* 0x4A */ u8 unk_4A; /* 1 function */
    /* 0x4B */ u8 unk_4B; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14];
    /* 0x60 */ s32 unk_60; /* 2 functions */
} S_voiceListRemove_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_spawnSparksFromObject_arg0 {
    /* 0x00 */ u8 unk_00[0x94];
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x48];
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x10];
    /* 0x10C */ s32 unk_10C; /* 2 functions */
} S_spawnSparksFromObject_arg0; /* at least 0x110 bytes */
```

```c
typedef struct S_gMenuSnapshotActorBlock {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_gMenuSnapshotActorBlock; /* at least 0x18 bytes */
```

```c
typedef struct S_slideMenuItem_arg0 {
    /* 0x00 */ u8 unk_00[0x108];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ u8 unk_10C[0x14];
    /* 0x120 */ f32 unk_120; /* 2 functions */
    /* 0x124 */ u8 unk_124[0x8];
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x20];
    /* 0x150 */ u8 unk_150; /* 1 function */
    /* 0x151 */ u8 unk_151[0x7];
    /* 0x158 */ u16 unk_158; /* 2 functions */
    /* 0x15A */ u16 unk_15A; /* 1 function */
} S_slideMenuItem_arg0; /* at least 0x15C bytes */
```

```c
typedef struct S_intersectSegmentPlane_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_intersectSegmentPlane_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_sSceneTable {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function; also u16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_sSceneTable_10 *unk_10; /* 2 functions */
} S_sSceneTable; /* at least 0x14 bytes */
```

```c
typedef struct S_D_80078D04 {
    /* 0x00 */ struct S_keyTableRegister_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_keyTableRegister_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_80078D04; /* at least 0x18 bytes */
```

```c
typedef struct S_computeSteerHeading_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x64];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x24];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
} S_computeSteerHeading_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_updateSpriteFall_arg0 {
    /* 0x00 */ u8 unk_00[0x108];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ u8 unk_10C[0x14];
    /* 0x120 */ f32 unk_120; /* 2 functions */
    /* 0x124 */ u8 unk_124[0x8];
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x20];
    /* 0x150 */ u8 unk_150; /* 1 function */
    /* 0x151 */ u8 unk_151[0x7];
    /* 0x158 */ u16 unk_158; /* 2 functions */
} S_updateSpriteFall_arg0; /* at least 0x15A bytes */
```

```c
typedef struct S_transformMeshVerticesS16_arg1 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ struct S_transformIndexedS16Vecs_arg2 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ struct S_transformMeshVerticesS16_arg1_4C *unk_4C; /* 1 function */
} S_transformMeshVerticesS16_arg1; /* at least 0x50 bytes */
```

```c
typedef struct S_tickSignalCounter_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_tickSignalCounter_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_spawnSfxEmitter_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_spawnSfxEmitter_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gPlayerCursorObjs_0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x30];
    /* 0x150 */ s8 unk_150; /* 1 function */
    /* 0x151 */ u8 unk_151[0x7];
    /* 0x158 */ u16 unk_158; /* 1 function */
} S_gPlayerCursorObjs_0; /* at least 0x15A bytes */
```

```c
typedef struct S_segmentIntersectXZ_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 2 functions */
} S_segmentIntersectXZ_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_drawObjectList_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x44];
    /* 0x58 */ struct S_drawObjectList_arg0_58 *unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_drawObjectList_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_gCallbackSlotList_0 {
    /* 0x00 */ struct S_gCallbackSlotList_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 2 functions */
} S_gCallbackSlotList_0; /* at least 0xD bytes */
```

```c
typedef struct S_isBoxListedAndVisible_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_isBoxListedAndVisible_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_loadSecondaryResourceEntry_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_buildChunkDisplayList_arg2 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_loadSecondaryResourceEntry_ret; /* at least 0x14 bytes */
```

```c
typedef struct S_spawnEffectBurst_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_spawnEffectBurst_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_gFontParams {
    /* 0x00 */ struct S_gFontParams_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ f32 unk_14; /* 2 functions */
} S_gFontParams; /* at least 0x18 bytes */
```

```c
typedef struct S_stepFlagBit_arg0 {
    /* 0x00 */ u32 unk_00; /* 1 function; 1 read it as s8; also u8 at 0x1; also u8 at 0x2 */
} S_stepFlagBit_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_pushResourceHandler_ret {
    /* 0x00 */ struct S_pushResourceHandler_ret *unk_00; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_pushResourceHandler_ret; /* at least 0xC bytes */
```

```c
typedef struct S_gUpdateHandlerHead_0 {
    /* 0x00 */ struct S_gUpdateHandlerHead_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
} S_gUpdateHandlerHead_0; /* at least 0x9 bytes */
```

```c
typedef struct S_printHeapBlockList_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_printHeapBlockList_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_gSceneGroupTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_gSceneGroupTable; /* at least 0xC bytes */
```

```c
typedef struct S_keyTableRegister_arg0 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_keyTableRegister_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_gVoiceSlotLinks {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_gVoiceSlotLinks; /* at least 0x4 bytes */
```

```c
typedef struct S_gPlugPifRam {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
} S_gPlugPifRam; /* at least 0x6 bytes */
```

```c
typedef struct S_gEffectOffset {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_gEffectOffset; /* at least 0xC bytes */
```

```c
typedef struct S_applyTurnInput_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_applyTurnInput_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x70];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x104];
    /* 0x180 */ f32 unk_180; /* 1 function */
} S_applyTurnInput_arg0; /* at least 0x184 bytes */
```

```c
typedef struct S_gSparkOffsetA {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_gSparkOffsetA; /* at least 0xC bytes */
```

```c
typedef struct S_gSparkOffsetB {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_gSparkOffsetB; /* at least 0xC bytes */
```

```c
typedef struct S_D_80127C88 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_80127C88; /* at least 0xC bytes */
```

```c
typedef struct S_D_80127C94 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_80127C94; /* at least 0xC bytes */
```

```c
typedef struct S_gPickupRespawnGroups {
    /* 0x00 */ struct S_spawnEffectBurst_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_spawnEffectBurst_arg1 *unk_04; /* 1 function */
} S_gPickupRespawnGroups; /* at least 0x8 bytes */
```

```c
typedef struct S_matchByteClass_arg1 {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
} S_matchByteClass_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_resolveRuleWeight_arg0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
} S_resolveRuleWeight_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_getRecordByKind_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_getRecordByKind_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_gSaveGameBuffer {
    /* 0x00 */ u8 unk_00[0x7];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_gSaveGameBuffer; /* at least 0xC bytes */
```

```c
typedef struct S_sumRawBlockSizes_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_sumRawBlockSizes_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_gStreamDescriptorTable {
    /* 0x00 */ struct S_gStreamDescriptorTable_0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_gStreamDescriptorTable_4 *unk_04; /* 1 function */
} S_gStreamDescriptorTable; /* at least 0x8 bytes */
```

```c
typedef struct S_gDrawCmdTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gDrawCmdTable; /* at least 0x8 bytes */
```

```c
typedef struct S_gSlotDurations {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_gSlotDurations; /* at least 0x24 bytes */
```

```c
typedef struct S_gSoundGroupEntryPool {
    /* 0x00 */ struct S_gSoundGroupEntryPool *unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
} S_gSoundGroupEntryPool; /* at least 0x8 bytes */
```

```c
typedef struct S_gCountedEntryIdView {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_gCountedEntryIdView; /* at least 0x4 bytes */
```

```c
typedef struct S_countedEntryTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_countedEntryTable; /* at least 0x8 bytes */
```

```c
typedef struct S_gSortedTableIdView {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_gSortedTableIdView; /* at least 0x4 bytes */
```

```c
typedef struct S_gSortedTable {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gSortedTable; /* at least 0x8 bytes */
```

```c
typedef struct S_gSortedEntries {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gSortedEntries; /* at least 0x8 bytes */
```

```c
typedef struct S_spawnDebrisPiece_ret_4 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_type5570 *unk_10; /* 1 function */
} S_spawnDebrisPiece_ret_4; /* at least 0x14 bytes */
```

```c
typedef struct S_emitTextureLoadCommands_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x4];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x38];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ s32 unk_154; /* 1 function */
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ s32 unk_15C; /* 1 function */
} S_emitTextureLoadCommands_arg2; /* at least 0x160 bytes */
```

```c
typedef struct S_buildRenderDisplayList_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ s32 unk_EC; /* 1 function */
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
} S_buildRenderDisplayList_ret; /* at least 0xF8 bytes */
```

```c
typedef struct S_updateSteeredActor_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also u16 at 0xE */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x2];
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function; also u16 at 0x1E */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u16 at 0x26 */
    /* 0x28 */ s32 unk_28; /* 1 function; also u16 at 0x2A */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xA];
    /* 0x4A */ u16 unk_4A; /* 1 function */
} S_updateSteeredActor_arg2; /* at least 0x4C bytes */
```

```c
typedef struct S_integrateObjMotion_arg0 {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x8];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0xC8];
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
} S_integrateObjMotion_arg0; /* at least 0x188 bytes */
```

```c
typedef struct S_type5107 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type5111 *unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x4];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x24];
    /* 0xD4 */ f32 unk_D4; /* 1 function */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0x1A];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type5107; /* at least 0x12C bytes */
```

```c
typedef struct S_type339 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ f32 unk_C8; /* 1 function */
    /* 0xCC */ f32 unk_CC; /* 1 function */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x38];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type339; /* at least 0x12C bytes */
```

```c
typedef struct S_emitTrailSegment_ret {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ f32 unk_C8; /* 1 function */
    /* 0xCC */ f32 unk_CC; /* 1 function */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x38];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_emitTrailSegment_ret; /* at least 0x12C bytes */
```

```c
typedef struct S_spawnTrailSegment_ret {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ f32 unk_C8; /* 1 function */
    /* 0xCC */ f32 unk_CC; /* 1 function */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x38];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_spawnTrailSegment_ret; /* at least 0x12C bytes */
```

```c
typedef struct S_type5163 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type5167 *unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x8];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x24];
    /* 0xD4 */ f32 unk_D4; /* 1 function */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ u8 unk_10C[0x1E];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type5163; /* at least 0x12C bytes */
```

```c
typedef struct S_resetSkeletonPose_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ struct S_resetSkeletonPose_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x30];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
} S_resetSkeletonPose_arg0; /* at least 0x74 bytes */
```

```c
typedef struct S_spawnProjectile_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2C];
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x32];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x114];
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ u8 unk_1A0[0x8];
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
} S_spawnProjectile_ret; /* at least 0x1C0 bytes */
```

```c
typedef struct S_type5637 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x60];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2C];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ u8 unk_AC[0xE8];
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ u8 unk_1A0[0x8];
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ u8 unk_1C0[0x28];
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
} S_type5637; /* at least 0x1EC bytes */
```

```c
typedef struct S_type5681 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x60];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2C];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ u8 unk_AC[0xE8];
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ u8 unk_1A0[0x8];
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ u8 unk_1C0[0x28];
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
} S_type5681; /* at least 0x1EC bytes */
```

```c
typedef struct S_findMeshFaceHit_arg0 {
    /* 0x00 */ struct S_findMeshFaceHit_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_findMeshFaceHit_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ struct S_findMeshFaceHit_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x10];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_findMeshFaceHit_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_collectEntityMeshHits_arg1 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
} S_collectEntityMeshHits_arg1; /* at least 0x5C bytes */
```

```c
typedef struct S_setIdentityMtx_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_setIdentityMtx_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_quatToMatrix_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_quatToMatrix_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_buildChunkDisplayList_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_buildChunkDisplayList_arg2; /* at least 0x40 bytes */
```

```c
typedef struct S_buildAxisTransform_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x3C];
    /* 0x84 */ f32 unk_84; /* 1 function */
} S_buildAxisTransform_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_backdropMatrix {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_backdropMatrix; /* at least 0x40 bytes */
```

```c
typedef struct S_updateOrbitCamera_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_updateOrbitCamera_ret *unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
} S_updateOrbitCamera_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_updateMoverTarget_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_updateMoverTarget_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x20];
    /* 0x58 */ f32 unk_58; /* 1 function */
} S_updateMoverTarget_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_computeTweenVelocity_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_computeTweenVelocity_ret *unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x24];
    /* 0x5C */ f32 unk_5C; /* 1 function */
} S_computeTweenVelocity_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_type361 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x10];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x8];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x4];
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ u16 unk_12A; /* 1 function */
} S_type361; /* at least 0x12C bytes */
```

```c
typedef struct S_type397 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type399 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0xC];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type397; /* at least 0x12C bytes */
```

```c
typedef struct S_type5202 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0xC];
    /* 0x10C */ s8 unk_10C; /* 1 function */
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ s8 unk_10E; /* 1 function */
    /* 0x10F */ s8 unk_10F; /* 1 function */
} S_type5202; /* at least 0x110 bytes */
```

```c
typedef struct S_type5239 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x10];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ f32 unk_108; /* 1 function */
} S_type5239; /* at least 0x10C bytes */
```

```c
typedef struct S_type239 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type242 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
} S_type239; /* at least 0x110 bytes */
```

```c
typedef struct S_type250 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type250; /* at least 0x12C bytes */
```

```c
typedef struct S_type254 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type254; /* at least 0x12C bytes */
```

```c
typedef struct S_type334 {
    /* 0x00 */ u8 unk_00[0xA0];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0xC];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type334; /* at least 0x12C bytes */
```

```c
typedef struct S_type360 {
    /* 0x00 */ u8 unk_00[0xA0];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0xC];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type360; /* at least 0x12C bytes */
```

```c
typedef struct S_type385 {
    /* 0x00 */ u8 unk_00[0xA0];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x14];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type385; /* at least 0x12C bytes */
```

```c
typedef struct S_type442 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type442; /* at least 0x12C bytes */
```

```c
typedef struct S_sweepEntityAgainstSectors_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_sweepEntityAgainstSectors_arg1_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_sweepEntityAgainstSectors_arg1; /* at least 0x50 bytes */
```

```c
typedef struct S_type5053 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type5053; /* at least 0x12C bytes */
```

```c
typedef struct S_type5110 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x60];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x120];
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ u8 unk_1A0[0x8];
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
} S_type5110; /* at least 0x1C0 bytes */
```

```c
typedef struct S_type5166 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x60];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x120];
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ u8 unk_1A0[0x8];
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
} S_type5166; /* at least 0x1C0 bytes */
```

```c
typedef struct S_type5682 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x25];
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ s8 unk_10E; /* 1 function */
    /* 0x10F */ s8 unk_10F; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function; also u8 at 0x111; also u8 at 0x112; also u8 at 0x113 */
    /* 0x114 */ u8 unk_114[0x10];
    /* 0x124 */ u16 unk_124; /* 1 function */
} S_type5682; /* at least 0x126 bytes */
```

```c
typedef struct S_transformAabbCorners_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18C];
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
    /* 0x1A4 */ s32 unk_1A4; /* 1 function */
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
} S_transformAabbCorners_arg0; /* at least 0x1C0 bytes */
```

```c
typedef struct S_updateFollowCamera_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ f32 unk_5C; /* 1 function */
} S_updateFollowCamera_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_type331 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0xC];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type331; /* at least 0x12C bytes */
```

```c
typedef struct S_type356 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0xC];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type356; /* at least 0x12C bytes */
```

```c
typedef struct S_type407 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type408 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0xC];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
} S_type407; /* at least 0x110 bytes */
```

```c
typedef struct S_type413 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type414 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0xC];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s32 unk_10C; /* 1 function */
} S_type413; /* at least 0x110 bytes */
```

```c
typedef struct S_applyEntityTracks_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_applyEntityTracks_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x70];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x24];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x4];
    /* 0xC8 */ f32 unk_C8; /* 1 function */
} S_applyEntityTracks_arg0; /* at least 0xCC bytes */
```

```c
typedef struct S_animSampleTrack_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x30];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
} S_animSampleTrack_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_invertRigidMtxF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_invertRigidMtxF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_processSoundRequest_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_allocSoundEntity_arg3 *unk_10; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26; /* 1 function */
} S_processSoundRequest_arg0; /* at least 0x27 bytes */
```

```c
typedef struct S_transformPointByMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_transformPointByMatrix_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_invertAffineTransform_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_invertAffineTransform_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_invertAffineTransform_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_invertAffineTransform_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_type246 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x1C];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type246; /* at least 0x12C bytes */
```

```c
typedef struct S_type301 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type302 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x8];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x10];
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x10];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0x10];
    /* 0x120 */ s32 unk_120; /* 1 function */
} S_type301; /* at least 0x124 bytes */
```

```c
typedef struct S_type528 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x10];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type528; /* at least 0x12C bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_type5666 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x20];
    /* 0x10C */ s8 unk_10C; /* 1 function */
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ s8 unk_10E; /* 1 function */
    /* 0x10F */ s8 unk_10F; /* 1 function */
    /* 0x110 */ u8 unk_110[0x14];
    /* 0x124 */ u16 unk_124; /* 1 function */
} S_type5666; /* at least 0x126 bytes */
```

```c
typedef struct S_type5683 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x20];
    /* 0x10C */ s8 unk_10C; /* 1 function */
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ s8 unk_10E; /* 1 function */
    /* 0x10F */ s8 unk_10F; /* 1 function */
    /* 0x110 */ u8 unk_110[0x14];
    /* 0x124 */ u16 unk_124; /* 1 function */
} S_type5683; /* at least 0x126 bytes */
```

```c
typedef struct S_type308 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x10];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x20];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ u16 unk_12A; /* 1 function */
} S_type308; /* at least 0x12C bytes */
```

```c
typedef struct S_type310 {
    /* 0x00 */ u8 unk_00[0xA0];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x1C];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xC];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type310; /* at least 0x12C bytes */
```

```c
typedef struct S_type379 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x20];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0xD];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_type379; /* at least 0x12C bytes */
```

```c
typedef struct S_emitTexturedQuad_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x5];
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
} S_emitTexturedQuad_arg1; /* at least 0x16 bytes */
```

```c
typedef struct S_emitShadedQuad_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x11];
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
} S_emitShadedQuad_arg1; /* at least 0x22 bytes */
```

```c
typedef struct S_type5244 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_spawnSparkDropEffect_ret *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x8];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x1C];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x18];
    /* 0x120 */ s32 unk_120; /* 1 function */
} S_type5244; /* at least 0x124 bytes */
```

```c
typedef struct S_type5286 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x20];
    /* 0x10C */ s8 unk_10C; /* 1 function */
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ s8 unk_10E; /* 1 function */
    /* 0x10F */ s8 unk_10F; /* 1 function */
} S_type5286; /* at least 0x110 bytes */
```

```c
typedef struct S_faceOffActors_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_faceOffActors_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x1C];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x3C];
    /* 0x64 */ struct S_faceOffActors_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x104];
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0x60];
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
} S_faceOffActors_arg0; /* at least 0x1EC bytes */
```

```c
typedef struct S_faceOffActors_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_faceOffActors_arg1_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x1C];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x3C];
    /* 0x64 */ struct S_faceOffActors_arg1_64 *unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x104];
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0x60];
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
} S_faceOffActors_arg1; /* at least 0x1EC bytes */
```

```c
typedef struct S_type5639 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x20];
    /* 0x10C */ s8 unk_10C; /* 1 function */
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ s8 unk_10E; /* 1 function */
    /* 0x10F */ s8 unk_10F; /* 1 function */
} S_type5639; /* at least 0x110 bytes */
```

```c
typedef struct S_type5655 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x20];
    /* 0x10C */ s8 unk_10C; /* 1 function */
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ s8 unk_10E; /* 1 function */
    /* 0x10F */ s8 unk_10F; /* 1 function */
} S_type5655; /* at least 0x110 bytes */
```

```c
typedef struct S_updateGroundPuff_arg0 {
    /* 0x00 */ u8 unk_00[0x94];
    /* 0x94 */ struct S_updateGroundPuff_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x3C];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ f32 unk_104; /* 1 function */
} S_updateGroundPuff_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_type436 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type438 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x20];
    /* 0x10C */ s8 unk_10C; /* 1 function */
} S_type436; /* at least 0x10D bytes */
```

```c
typedef struct S_type537 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type539 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x8];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x38];
    /* 0x120 */ s32 unk_120; /* 1 function */
} S_type537; /* at least 0x124 bytes */
```

```c
typedef struct S_actorHandleLandingOrTrigger_arg0 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_actorHandleLandingOrTrigger_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x8];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ u8 unk_AC[0x34];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x10];
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x8];
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x22];
    /* 0x12A */ s16 unk_12A; /* 1 function */
} S_actorHandleLandingOrTrigger_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_collectEntityMeshHits_arg0 {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0xC];
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x108];
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ u8 unk_19C[0x3C];
    /* 0x1D8 */ struct S_collectEntityMeshHits_arg0_1D8 *unk_1D8; /* 1 function */
} S_collectEntityMeshHits_arg0; /* at least 0x1DC bytes */
```

```c
typedef struct S_scaleObjectAxes_arg0 {
    /* 0x00 */ u8 unk_00[0xA0];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0xD0];
    /* 0x188 */ f32 unk_188; /* 1 function */
    /* 0x18C */ f32 unk_18C; /* 1 function */
    /* 0x190 */ f32 unk_190; /* 1 function */
} S_scaleObjectAxes_arg0; /* at least 0x194 bytes */
```

```c
typedef struct S_updateObjSpeedAndHeading_arg0 {
    /* 0x00 */ u8 unk_00[0x78];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x24];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0xC8];
    /* 0x178 */ f32 unk_178; /* 1 function */
    /* 0x17C */ f32 unk_17C; /* 1 function */
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
} S_updateObjSpeedAndHeading_arg0; /* at least 0x188 bytes */
```

```c
typedef struct S_matrixToQuaternion_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_matrixToQuaternion_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_emitTexturedTriangle_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x5];
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
} S_emitTexturedTriangle_arg1; /* at least 0x16 bytes */
```

```c
typedef struct S_emitShadedTriangle_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x11];
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
} S_emitShadedTriangle_arg1; /* at least 0x22 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_steerAroundObstacles_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x28];
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_steerAroundObstacles_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_type283 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0xC];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x24];
    /* 0x10C */ s8 unk_10C; /* 1 function */
} S_type283; /* at least 0x10D bytes */
```

```c
typedef struct S_syncLinkedSprite_arg0 {
    /* 0x00 */ u8 unk_00[0x10C];
    /* 0x10C */ struct S_syncLinkedSprite_arg0_10C *unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ u8 unk_114[0x4];
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x4];
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x28];
    /* 0x158 */ u16 unk_158; /* 1 function */
} S_syncLinkedSprite_arg0; /* at least 0x15A bytes */
```

```c
typedef struct S_emitModelDrawList_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ struct S_emitModelDrawList_arg1_2C *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xA];
    /* 0x3A */ u16 unk_3A; /* 1 function; also u8 at 0x3B */
    /* 0x3C */ s32 unk_3C; /* 1 function; also u8 at 0x3D */
    /* 0x40 */ struct S_transformMeshVerticesS16_arg1 *unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_emitModelDrawList_arg1; /* at least 0x48 bytes */
```

```c
typedef struct S_buildQuadPackets_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_buildQuadPackets_arg1; /* at least 0xF bytes */
```

```c
typedef struct S_buildQuadDisplayList_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_buildQuadDisplayList_arg1; /* at least 0xF bytes */
```

```c
typedef struct S_dequantizeSpectralSlot_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
} S_dequantizeSpectralSlot_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_setAudioEmitter_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_setAudioEmitter_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_gAudioCallbackTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_gAudioCallbackTable; /* at least 0x20 bytes */
```

```c
typedef struct S_type5098 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0xC];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x38];
    /* 0x120 */ s32 unk_120; /* 1 function */
} S_type5098; /* at least 0x124 bytes */
```

```c
typedef struct S_updateSparkDrop_arg0 {
    /* 0x00 */ u8 unk_00[0x94];
    /* 0x94 */ struct S_updateSparkDrop_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x10];
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x8];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_updateSparkDrop_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_type5259 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_type5259; /* at least 0x2C bytes */
```

```c
typedef struct S_type5260 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_type5260; /* at least 0x2C bytes */
```

```c
typedef struct S_setActorAnimation_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ struct S_setActorAnimation_arg0_10 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_setActorAnimation_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x1E4];
    /* 0x210 */ s32 unk_210; /* 1 function */
} S_setActorAnimation_arg0; /* at least 0x214 bytes */
```

```c
typedef struct S_type428 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x1C];
    /* 0x10C */ u32 unk_10C; /* 1 function */
} S_type428; /* at least 0x110 bytes */
```

```c
typedef struct S_type515 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x4];
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x24];
    /* 0x150 */ u32 unk_150; /* 1 function */
    /* 0x154 */ u8 unk_154[0x4];
    /* 0x158 */ u16 unk_158; /* 1 function */
    /* 0x15A */ u8 unk_15A[0x2];
    /* 0x15C */ s16 unk_15C; /* 1 function */
} S_type515; /* at least 0x15E bytes */
```

```c
typedef struct S_type538 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x5C];
    /* 0x10C */ s8 unk_10C; /* 1 function */
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ s8 unk_10E; /* 1 function */
    /* 0x10F */ s8 unk_10F; /* 1 function */
} S_type538; /* at least 0x110 bytes */
```

```c
typedef struct S_type575 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ struct S_type576 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
} S_type575; /* at least 0xE8 bytes */
```

```c
typedef struct S_type1188 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x4];
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x4];
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ u8 unk_134[0x1C];
    /* 0x150 */ u32 unk_150; /* 1 function */
    /* 0x154 */ u8 unk_154[0x4];
    /* 0x158 */ u16 unk_158; /* 1 function */
} S_type1188; /* at least 0x15A bytes */
```

```c
typedef struct S_type1191 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x4];
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x4];
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ u8 unk_134[0x1C];
    /* 0x150 */ u32 unk_150; /* 1 function */
    /* 0x154 */ u8 unk_154[0x4];
    /* 0x158 */ u16 unk_158; /* 1 function */
} S_type1191; /* at least 0x15A bytes */
```

```c
typedef struct S_decodeTextureBlocks_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x6];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x30];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_decodeTextureBlocks_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_resolveIndexTables_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ u16 unk_2C; /* 1 function */
    /* 0x2E */ u16 unk_2E; /* 1 function */
    /* 0x30 */ struct S_resolveIndexTables_arg0_30 *unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ struct S_resolveIndexTables_arg0_30 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_resolveIndexTables_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_emitTriangleCmds_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_emitTriangleCmds_arg1; /* at least 0xF bytes */
```

```c
typedef struct S_emitTriDisplayList_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_emitTriDisplayList_arg1; /* at least 0xF bytes */
```

```c
typedef struct S_unpackAndDecodeAudioFrame_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_unpackAndDecodeAudioFrame_arg1; /* at least 0x7 bytes */
```

```c
typedef struct S_setupAudioStream_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0xE];
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x7];
    /* 0x1A */ u8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D[0x1];
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S_setupAudioStream_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_type3552 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_type3552; /* at least 0x9 bytes */
```

```c
typedef struct S_type3588 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_type3588; /* at least 0xA bytes */
```

```c
typedef struct S___osEPiRawStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___osEPiRawStartDma_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_osPiStartDma_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osPiStartDma_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_initGbPak_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x40];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x10];
    /* 0x64 */ s8 unk_64; /* 1 function */
    /* 0x65 */ s8 unk_65; /* 1 function */
} S_initGbPak_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_gMotorDataBuf {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x17];
    /* 0x27 */ s8 unk_27; /* 1 function */
} S_gMotorDataBuf; /* at least 0x28 bytes */
```

```c
typedef struct S___osEPiRawReadIo_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___osEPiRawReadIo_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S___osEPiRawWriteIo_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S___osEPiRawWriteIo_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_copySpawnPosition_arg1_28 {
    /* 0x00 */ u8 unk_00[0xA0];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x3C];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x24];
    /* 0x10C */ s8 unk_10C; /* 1 function */
    /* 0x10D */ u8 unk_10D[0xF];
    /* 0x11C */ s8 unk_11C; /* 1 function */
    /* 0x11D */ u8 unk_11D[0x7];
    /* 0x124 */ u16 unk_124; /* 1 function */
    /* 0x126 */ u8 unk_126[0x2];
    /* 0x128 */ s16 unk_128; /* 1 function */
} S_copySpawnPosition_arg1_28; /* at least 0x12A bytes */
```

```c
typedef struct S_spawnSparkDropEffect_ret_0 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x5C];
    /* 0x10C */ s8 unk_10C; /* 1 function */
    /* 0x10D */ s8 unk_10D; /* 1 function */
    /* 0x10E */ s8 unk_10E; /* 1 function */
    /* 0x10F */ s8 unk_10F; /* 1 function */
} S_spawnSparkDropEffect_ret_0; /* at least 0x110 bytes */
```

```c
typedef struct S_type5307 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x20];
    /* 0x10C */ s8 unk_10C; /* 1 function */
} S_type5307; /* at least 0x10D bytes */
```

```c
typedef struct S_type5309 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_type5309; /* at least 0x2C bytes */
```

```c
typedef struct S_updateOrbitCamera_ret {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_updateOrbitCamera_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_computeTweenVelocity_ret {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_computeTweenVelocity_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_spawnMenuEffect_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_spawnMenuEffect_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_updateTrailSegment_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_updateTrailSegment_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_emitTrailSegment_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_emitTrailSegment_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_spawnTrailSegment_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_spawnTrailSegment_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_type399 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_type399; /* at least 0x58 bytes */
```

```c
typedef struct S_type408 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
} S_type408; /* at least 0x58 bytes */
```

```c
typedef struct S_type414 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_type414; /* at least 0x58 bytes */
```

```c
typedef struct S_type438 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
} S_type438; /* at least 0x16 bytes */
```

```c
typedef struct S_type500 {
    /* 0x00 */ u8 unk_00[0x114];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x4];
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x28];
    /* 0x154 */ s32 unk_154; /* 1 function */
} S_type500; /* at least 0x158 bytes */
```

```c
typedef struct S_type501 {
    /* 0x00 */ u8 unk_00[0x114];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x4];
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x28];
    /* 0x154 */ s32 unk_154; /* 1 function */
} S_type501; /* at least 0x158 bytes */
```

```c
typedef struct S_transformBoxAabb_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_transformBoxAabb_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_transformBoxAabb_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_transformBoxAabb_arg2; /* at least 0x18 bytes */
```

```c
typedef struct S_aabbOverlaps_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_aabbOverlaps_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_aabbOverlaps_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_aabbOverlaps_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_pointInBox_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_pointInBox_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_segmentHitsMesh_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_segmentHitsMesh_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_transformBoxToLocal_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_transformBoxToLocal_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_transformBoxToLocal_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_transformBoxToLocal_arg2; /* at least 0x18 bytes */
```

```c
typedef struct S_transformBoxToWorld_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_transformBoxToWorld_arg2; /* at least 0x18 bytes */
```

```c
typedef struct S_transformBoxToWorld_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_transformBoxToWorld_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_traceEntityCollision_arg0 {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0xC];
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_traceEntityCollision_arg0; /* at least 0x8C bytes */
```

```c
typedef struct S_type1397 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_type1397; /* at least 0x18 bytes */
```

```c
typedef struct S_gStreamTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_gStreamTable; /* at least 0x18 bytes */
```

```c
typedef struct S_spawnSpriteFull_ret {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x30];
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ u8 unk_154[0x4];
    /* 0x158 */ u16 unk_158; /* 1 function */
    /* 0x15A */ u8 unk_15A[0x4];
    /* 0x15E */ s16 unk_15E; /* 1 function */
    /* 0x160 */ s16 unk_160; /* 1 function */
} S_spawnSpriteFull_ret; /* at least 0x162 bytes */
```

```c
typedef struct S_audioVoiceSetup_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
} S_audioVoiceSetup_arg1; /* at least 0x19 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S___osPfsRWInode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsRWInode_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_gExceptionRegSave {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_gExceptionRegSave; /* at least 0x120 bytes */
```

```c
typedef struct S_updateLaunchVelocity_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_updateLaunchVelocity_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x54];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x24];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
} S_updateLaunchVelocity_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_updateLaunchPhase_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_updateLaunchPhase_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x54];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x24];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
} S_updateLaunchPhase_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_repelAndFacePlayer_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x64];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x24];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
} S_repelAndFacePlayer_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_type5285 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_type5285; /* at least 0x2C bytes */
```

```c
typedef struct S_type5342 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
} S_type5342; /* at least 0xEC bytes */
```

```c
typedef struct S_D_80127D00 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_80127D00; /* at least 0x18 bytes */
```

```c
typedef struct S_type5546 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_type5546; /* at least 0x2C bytes */
```

```c
typedef struct S_spawnDebrisPiece_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_spawnDebrisPiece_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_decodeTrackCommand_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ struct S_decodeTrackCommand_arg0_10 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_decodeTrackCommand_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
} S_decodeTrackCommand_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_startEffectFloorCheck_arg0 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x8];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ struct S_startEffectFloorCheck_arg0_A0 *unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x4];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ u8 unk_AC[0x58];
    /* 0x104 */ f32 unk_104; /* 1 function */
} S_startEffectFloorCheck_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_gPopupTemplate {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_gPopupTemplate; /* at least 0x14 bytes */
```

```c
typedef struct S_gPopupRectsBefore {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
} S_gPopupRectsBefore; /* at least 0x14 bytes */
```

```c
typedef struct S_tickSpawnDrop_arg0 {
    /* 0x00 */ u8 unk_00[0x90];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0xC];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x3C];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x1C];
    /* 0x104 */ f32 unk_104; /* 1 function */
} S_tickSpawnDrop_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_gSfxEmitterTable {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xA];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ struct S_spawnSfxEmitter_arg0 *unk_14; /* 1 function */
} S_gSfxEmitterTable; /* at least 0x18 bytes */
```

```c
typedef struct S_gBonusItemTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_gBonusItemTable; /* at least 0x14 bytes */
```

```c
typedef struct S_gScoreSlotSpriteTemplate {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_gScoreSlotSpriteTemplate; /* at least 0x14 bytes */
```

```c
typedef struct S_gScoreNumberSpriteTemplate {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_gScoreNumberSpriteTemplate; /* at least 0x14 bytes */
```

```c
typedef struct S_initTrackTiming_arg0 {
    /* 0x00 */ u8 unk_00[0x178];
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ s32 unk_17C; /* 1 function */
    /* 0x180 */ u8 unk_180[0x8];
    /* 0x188 */ f32 unk_188; /* 1 function */
    /* 0x18C */ f32 unk_18C; /* 1 function */
    /* 0x190 */ f32 unk_190; /* 1 function */
} S_initTrackTiming_arg0; /* at least 0x194 bytes */
```

```c
typedef struct S_backdropVerts {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xD];
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10[0xF];
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20[0xF];
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30[0xF];
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_backdropVerts; /* at least 0x40 bytes */
```

```c
typedef struct S_initTrackSet_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ struct S_initTrackSet_arg1_8 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_initTrackSet_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_spawnEffectObject_ret {
    /* 0x00 */ u8 unk_00[0x9C];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x74];
    /* 0x124 */ u16 unk_124; /* 1 function */
} S_spawnEffectObject_ret; /* at least 0x126 bytes */
```

```c
typedef struct S_type2645 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type2645; /* at least 0x14 bytes */
```

```c
typedef struct S_allocSoundEntity_arg2 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_allocSoundEntity_arg2; /* at least 0x9 bytes */
```

```c
typedef struct S_unlinkSlotNode_arg0 {
    /* 0x00 */ struct S_gSoundScratchSlot *unk_00; /* 1 function */
    /* 0x04 */ struct S_gSoundScratchSlot *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function; also u16 at 0xA */
    /* 0x0C */ u8 unk_0C[0x28];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_unlinkSlotNode_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_gLastKeyRecord_0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_gLastKeyRecord_0; /* at least 0x1C bytes */
```

```c
typedef struct S_computeVoiceLevel_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x3];
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_computeVoiceLevel_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_animateMenuItemSlide_arg0 {
    /* 0x00 */ u8 unk_00[0x151];
    /* 0x151 */ s8 unk_151; /* 1 function */
    /* 0x152 */ u8 unk_152[0x1];
    /* 0x153 */ s8 unk_153; /* 1 function */
    /* 0x154 */ u8 unk_154[0x4];
    /* 0x158 */ u16 unk_158; /* 1 function */
    /* 0x15A */ u16 unk_15A; /* 1 function */
    /* 0x15C */ u8 unk_15C[0x2];
    /* 0x15E */ u16 unk_15E; /* 1 function */
} S_animateMenuItemSlide_arg0; /* at least 0x160 bytes */
```

```c
typedef struct S_type5323 {
    /* 0x00 */ u8 unk_00[0xA4];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x30];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
} S_type5323; /* at least 0xE8 bytes */
```

```c
typedef struct S_updateSteeredActor_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_updateSteeredActor_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_updatePlayerInput_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_updatePlayerInput_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_steerAroundObstacles_arg2 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x60];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ f32 unk_78; /* 1 function */
} S_steerAroundObstacles_arg2; /* at least 0x7C bytes */
```

```c
typedef struct S_type242 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_type242; /* at least 0xE bytes */
```

```c
typedef struct S_spawnOrbitEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ f32 unk_78; /* 1 function */
} S_spawnOrbitEffect_arg0; /* at least 0x7C bytes */
```

```c
typedef struct S_spawnSparkRing_arg0 {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ f32 unk_78; /* 1 function */
} S_spawnSparkRing_arg0; /* at least 0x7C bytes */
```

```c
typedef struct S_updateRingBurstEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x94];
    /* 0x94 */ struct S_updateRingBurstEffect_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x4];
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x5C];
    /* 0x10C */ u8 unk_10C; /* 1 function */
} S_updateRingBurstEffect_arg0; /* at least 0x10D bytes */
```

```c
typedef struct S_updateOrbitEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x94];
    /* 0x94 */ struct S_updateOrbitEffect_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0xC];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
} S_updateOrbitEffect_arg0; /* at least 0xB0 bytes */
```

```c
typedef struct S_gPopupRects {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_gPopupRects; /* at least 0x10 bytes */
```

```c
typedef struct S_gTitleMeterTemplate {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gTitleMeterTemplate; /* at least 0x10 bytes */
```

```c
typedef struct S_updateBouncePickup_arg0 {
    /* 0x00 */ u8 unk_00[0x94];
    /* 0x94 */ struct S_updateBouncePickup_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x10];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ u8 unk_AC[0x34];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
} S_updateBouncePickup_arg0; /* at least 0xE8 bytes */
```

```c
typedef struct S_type539 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ struct S_type538 *unk_0C; /* 1 function */
} S_type539; /* at least 0x10 bytes */
```

```c
typedef struct S_setSpriteAlphaOpaque_arg0 {
    /* 0x00 */ u8 unk_00[0x150];
    /* 0x150 */ s8 unk_150; /* 1 function */
    /* 0x151 */ s8 unk_151; /* 1 function */
    /* 0x152 */ s8 unk_152; /* 1 function */
    /* 0x153 */ s8 unk_153; /* 1 function */
} S_setSpriteAlphaOpaque_arg0; /* at least 0x154 bytes */
```

```c
typedef struct S_advanceSpriteLayer_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x30];
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ u8 unk_154[0x8];
    /* 0x15C */ u16 unk_15C; /* 1 function */
} S_advanceSpriteLayer_arg0; /* at least 0x15E bytes */
```

```c
typedef struct S_setUniformScaleMtx_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_setUniformScaleMtx_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_gMenuWidgetPositions {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gMenuWidgetPositions; /* at least 0x10 bytes */
```

```c
typedef struct S_gMenuSlotPositions {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gMenuSlotPositions; /* at least 0x10 bytes */
```

```c
typedef struct S_gPlayerSelectItemTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gPlayerSelectItemTable; /* at least 0x10 bytes */
```

```c
typedef struct S_spheresOverlap_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_spheresOverlap_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_spheresOverlap_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_spheresOverlap_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_checkPointAgainstFacePlanes_arg1 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_intersectSegmentPlane_arg2 *unk_38; /* 1 function */
    /* 0x3C */ struct S_getRecordByKind_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_intersectSegmentPlane_arg1 *unk_40; /* 1 function */
} S_checkPointAgainstFacePlanes_arg1; /* at least 0x44 bytes */
```

```c
typedef struct S_segmentIntersectXZ_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_segmentIntersectXZ_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_segmentHitsMesh_arg2 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_intersectSegmentPlane_arg2 *unk_38; /* 1 function */
    /* 0x3C */ struct S_segmentHitsMesh_arg2_3C *unk_3C; /* 1 function */
    /* 0x40 */ struct S_intersectSegmentPlane_arg1 *unk_40; /* 1 function */
} S_segmentHitsMesh_arg2; /* at least 0x44 bytes */
```

```c
typedef struct S_type1394 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
} S_type1394; /* at least 0x14 bytes */
```

```c
typedef struct S_computePointLighting_arg1 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_computePointLighting_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_spawnSpritePos_ret {
    /* 0x00 */ u8 unk_00[0x110];
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ u8 unk_114[0x4];
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x38];
    /* 0x158 */ u16 unk_158; /* 1 function */
} S_spawnSpritePos_ret; /* at least 0x15A bytes */
```

```c
typedef struct S_setPitchMtx_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_setPitchMtx_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_setYawMtx_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x14];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_setYawMtx_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_setRollMtx_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_setRollMtx_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_multiplyMtx4_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_multiplyMtx4_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_multiplyMtx4_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ f32 unk_30; /* 1 function */
} S_multiplyMtx4_arg1; /* at least 0x34 bytes */
```

```c
typedef struct S_multiplyMtx4_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_multiplyMtx4_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_transformVec3ByMtx_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_transformVec3ByMtx_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_transformVec4ByMatrix_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_transformVec4ByMatrix_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_transformVec4ByMatrix_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_transformVec4ByMatrix_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_transformVec4ByMatrix_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_transformVec4ByMatrix_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_transformPointByMtx_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_transformPointByMtx_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_transformVec4ByMatrixCopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_transformVec4ByMatrixCopy_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_transformVec4ByMatrixCopy_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_transformVec4ByMatrixCopy_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_transformVec4ByMatrixCopy_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_transformVec4ByMatrixCopy_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_mtxTranspose_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_mtxTranspose_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_invertRigidMtxF_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_invertRigidMtxF_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_eulerToQuat_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_eulerToQuat_arg3; /* at least 0x10 bytes */
```

```c
typedef struct S_scaleVecByHalfAngle_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_scaleVecByHalfAngle_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_quatMultiply_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_quatMultiply_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_quatMultiply_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_quatMultiply_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_quatMultiply_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_quatMultiply_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_quatLerpShortPath_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_quatLerpShortPath_arg3; /* at least 0x10 bytes */
```

```c
typedef struct S_quatSlerp_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_quatSlerp_arg3; /* at least 0x10 bytes */
```

```c
typedef struct S_type2567 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_sumRawBlockSizes_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_sumRawBlockSizes_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_sumRawBlockSizes_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type2567; /* at least 0x28 bytes */
```

```c
typedef struct S_initTaskContext_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_initTaskContext_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_type2956 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ s8 unk_16; /* 1 function */
    /* 0x17 */ s8 unk_17; /* 1 function */
} S_type2956; /* at least 0x18 bytes */
```

```c
typedef struct S_addLightNode_arg0_5C {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_addLightNode_arg0_5C; /* at least 0x10 bytes */
```

```c
typedef struct S_transformVec3sByMatrix_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ f32 unk_30; /* 1 function */
} S_transformVec3sByMatrix_arg3; /* at least 0x34 bytes */
```

```c
typedef struct S_transformVtxByMatrix_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ f32 unk_30; /* 1 function */
} S_transformVtxByMatrix_arg3; /* at least 0x34 bytes */
```

```c
typedef struct S_func_80035994_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x4E];
    /* 0x50 */ u16 unk_50; /* 1 function */
    /* 0x52 */ u8 unk_52[0x9E];
    /* 0xF0 */ s16 unk_F0; /* 1 function */
    /* 0xF2 */ u8 unk_F2[0x74];
    /* 0x166 */ s16 unk_166; /* 1 function */
} S_func_80035994_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_lookupCachedBlocks_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_lookupCachedBlocks_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_setAudioVoiceParams_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_setAudioVoiceParams_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_copyBaseParamsToSlot_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_copyBaseParamsToSlot_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_type3559 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_type3559; /* at least 0x6 bytes */
```

```c
typedef struct S_gSndSlot0SavedRequest {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gSndSlot0SavedRequest; /* at least 0x10 bytes */
```

```c
typedef struct S_computeChannelModulation_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ u8 unk_10; /* 1 function */
} S_computeChannelModulation_arg1; /* at least 0x11 bytes */
```

```c
typedef struct S_computeChannelModulation_arg0 {
    /* 0x00 */ u8 unk_00[0x4A];
    /* 0x4A */ u8 unk_4A; /* 1 function */
    /* 0x4B */ u8 unk_4B; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x124];
    /* 0x170 */ s16 unk_170; /* 1 function */
    /* 0x172 */ u8 unk_172[0xA];
    /* 0x17C */ s16 unk_17C; /* 1 function */
} S_computeChannelModulation_arg0; /* at least 0x17E bytes */
```

```c
typedef struct S_acquireResourceEntry_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_acquireResourceEntry_arg1; /* at least 0xC bytes */
```
