# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -g` | 1,309: [allocZeroedChunk](../progress/src/allocZeroedChunk.c "[[allocZeroedChunk]]"), [transformQuadVerts](../progress/src/transformQuadVerts.c "[[transformQuadVerts]]"), [transformAabbCorners](../progress/src/transformAabbCorners.c "[[transformAabbCorners]]"), [collectOverlapSlots](../progress/src/collectOverlapSlots.c "[[collectOverlapSlots]]"), [aimActorAtTarget](../progress/src/aimActorAtTarget.c "[[aimActorAtTarget]]"), … | 1,216 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 298: [vec3LengthSq](../progress/src/vec3LengthSq.c "[[vec3LengthSq]]"), [vec3LengthSqB](../progress/src/vec3LengthSqB.c "[[vec3LengthSqB]]"), [assignDataBankSerial](../progress/src/assignDataBankSerial.c "[[assignDataBankSerial]]"), [startAudioStream](../progress/src/startAudioStream.c "[[startAudioStream]]"), [processDataBankSlot](../progress/src/processDataBankSlot.c "[[processDataBankSlot]]"), … | 298 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 31: [stepFlagBit](../progress/src/stepFlagBit.c "[[stepFlagBit]]"), [fadeSpriteInStep](../progress/src/fadeSpriteInStep.c "[[fadeSpriteInStep]]"), [nextRandom](../progress/src/nextRandom.c "[[nextRandom]]"), [findChainLink](../progress/src/findChainLink.c "[[findChainLink]]"), [initTaskContext](../progress/src/initTaskContext.c "[[initTaskContext]]"), … | 31 |
| IDO 7.1 | `-O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 9: [initAudioStreamState](../progress/src/initAudioStreamState.c "[[initAudioStreamState]]"), [updateAudioStream](../progress/src/updateAudioStream.c "[[updateAudioStream]]"), [advanceDataBankPlayback](../progress/src/advanceDataBankPlayback.c "[[advanceDataBankPlayback]]"), [advanceStreamStateToThree](../progress/src/advanceStreamStateToThree.c "[[advanceStreamStateToThree]]"), [markDataBankSlotLoaded](../progress/src/markDataBankSlotLoaded.c "[[markDataBankSlotLoaded]]"), … | 9 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math -fno-strength-reduce -g` | 4: [clearSceneResources](../progress/src/clearSceneResources.c "[[clearSceneResources]]"), [findLargestAbsAxis](../progress/src/findLargestAbsAxis.c "[[findLargestAbsAxis]]"), [findDominantVec3Component](../progress/src/findDominantVec3Component.c "[[findDominantVec3Component]]"), [isSphereVisible](../progress/src/isSphereVisible.c "[[isSphereVisible]]") | 4 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math` | 3: [computeSourceAttenuation](../progress/src/computeSourceAttenuation.c "[[computeSourceAttenuation]]"), [normalizeVec3](../progress/src/normalizeVec3.c "[[normalizeVec3]]"), [sqrtFloat](../progress/src/sqrtFloat.c "[[sqrtFloat]]") | 3 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns` | 3: [keyTableRegister](../progress/src/keyTableRegister.c "[[keyTableRegister]]"), [findSoundRecord](../progress/src/findSoundRecord.c "[[findSoundRecord]]"), [audioCmdNoteOn](../progress/src/audioCmdNoteOn.c "[[audioCmdNoteOn]]") | 3 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations` | 3: [acquireResourceEntry](../progress/src/acquireResourceEntry.c "[[acquireResourceEntry]]"), [workerLockAcquireInit](../progress/src/workerLockAcquireInit.c "[[workerLockAcquireInit]]"), [\_\_osSiGetAccess](../progress/src/__osSiGetAccess.c "[[__osSiGetAccess]]") | 3 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-strength-reduce` | 2: [initDataBankBuffers](../progress/src/initDataBankBuffers.c "[[initDataBankBuffers]]"), [retargetMatchingVoices](../progress/src/retargetMatchingVoices.c "[[retargetMatchingVoices]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns -fno-schedule-insns2` | 2: [sprintfToBuffer](../progress/src/sprintfToBuffer.c "[[sprintfToBuffer]]"), [findStringLastChar](../progress/src/findStringLastChar.c "[[findStringLastChar]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -Wa,-mips1` | 1: [multiplyMtx4](../progress/src/multiplyMtx4.c "[[multiplyMtx4]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative, or move |
