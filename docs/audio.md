# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 1: `osAiSetFrequency` | 280 bytes | Its functions |
| libultra |  | 1: [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | 148 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| Consecutive speech clips | audio | 24 | 3,894,632 bytes | validated | `0x00ECEDD8` | 0 | Consecutive MORT headers bound each clip and its first frame decodes. |
| MusyX sample directory | audio | 2 | 12,320 bytes | validated | `0x00D3ED10` | 0 | Ordered sample records resolve to bounded MusyX predictor books and frames. |

## Samples

The recorded sounds in the banks above, by how they are encoded and the rate decompdecomp plays them at. Not every format stores its rate, so check it in the code before relying on it.

| Codec | Rate (Hz) | Samples | That loop | Size |
| --- | --- | --- | --- | --- |
| Factor 5 MORT | 16,000 | 155 | 0 | 1,039,020 bytes |
| MusyX ADPCM | 7,795 | 67 | 0 | 486,872 bytes |
| MusyX ADPCM | 22,050 | 66 | 0 | 486,136 bytes |
| MusyX ADPCM | 11,025 | 31 | 0 | 139,376 bytes |
| MusyX ADPCM | 5,839 | 26 | 0 | 133,136 bytes |
| MusyX ADPCM | 16,000 | 8 | 0 | 56,968 bytes |
| MusyX ADPCM | 5,208 | 8 | 0 | 80,808 bytes |
| MusyX ADPCM | 6,187 | 6 | 0 | 5,736 bytes |
| MusyX ADPCM | 8,258 | 3 | 0 | 27,088 bytes |
| MusyX ADPCM | 6,000 | 1 | 0 | 9,776 bytes |
| MusyX ADPCM | 13,890 | 1 | 0 | 18,896 bytes |
| MusyX ADPCM | 14,716 | 1 | 0 | 4,896 bytes |
| MusyX ADPCM | 5,512 | 1 | 0 | 3,776 bytes |
| MusyX ADPCM | 6,554 | 1 | 0 | 9,296 bytes |

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x800011E8` | [streamCmdPlaySfx](../progress/src/streamCmdPlaySfx.c "[[streamCmdPlaySfx]]") |  | Its name | Matched C |
| `0x8000124C` | [opSetSfxVolume](../progress/src/opSetSfxVolume.c "[[opSetSfxVolume]]") |  | Its name | Matched C |
| `0x8000A758` | [startSfxCueFromTable](../progress/src/startSfxCueFromTable.c "[[startSfxCueFromTable]]") |  | Its name | Matched C |
| `0x8000A7B4` | [startSfxCueFromSecondTable](../progress/src/startSfxCueFromSecondTable.c "[[startSfxCueFromSecondTable]]") |  | Its name | Matched C |
| `0x8000A810` | [playSfxTableCue](../progress/src/playSfxTableCue.c "[[playSfxTableCue]]") |  | Its name | Matched C |
| `0x8000AC94` | [spawnSfxEmitter](../progress/src/spawnSfxEmitter.c "[[spawnSfxEmitter]]") |  | Its name | Matched C |
| `0x8000AD60` | [runSfxEmitterLoop](../progress/src/runSfxEmitterLoop.c "[[runSfxEmitterLoop]]") |  | Its name | Matched C |
| `0x8000B3A0` | [replaceSfxCue](../progress/src/replaceSfxCue.c "[[replaceSfxCue]]") |  | Its name | Matched C |
| `0x8000B528` | [startSfxCueDiscard](../progress/src/startSfxCueDiscard.c "[[startSfxCueDiscard]]") |  | Its name | Matched C |
| `0x8000B628` | [setupSfxCue](../progress/src/setupSfxCue.c "[[setupSfxCue]]") |  | Its name | Matched C |
| `0x8000C88C` | [setSfxVolumeByDistance](../progress/src/setSfxVolumeByDistance.c "[[setSfxVolumeByDistance]]") |  | Its name | Matched C |
| `0x8000C948` | [playSfxAtDistance](../progress/src/playSfxAtDistance.c "[[playSfxAtDistance]]") |  | Its name | Matched C |
| `0x8000CA20` | [playDistanceSfx](../progress/src/playDistanceSfx.c "[[playDistanceSfx]]") |  | Its name | Matched C |
| `0x8000CAE4` | [tryPlayTransitionSfx](../progress/src/tryPlayTransitionSfx.c "[[tryPlayTransitionSfx]]") |  | Its name | Matched C |
| `0x8000CB24` | [spawnPositionalSfx](../progress/src/spawnPositionalSfx.c "[[spawnPositionalSfx]]") |  | Its name | Matched C |
| `0x8000CBEC` | [startDistanceSfx](../progress/src/startDistanceSfx.c "[[startDistanceSfx]]") |  | Its name | Matched C |
| `0x8000CD88` | [updatePositionalSfxVolume](../progress/src/updatePositionalSfxVolume.c "[[updatePositionalSfxVolume]]") |  | Its name | Matched C |
| `0x8000CE44` | [updateDistanceSfxVolume](../progress/src/updateDistanceSfxVolume.c "[[updateDistanceSfxVolume]]") |  | Its name | Matched C |
| `0x80012330` | [refreshSfxMenuLabels](../progress/src/refreshSfxMenuLabels.c "[[refreshSfxMenuLabels]]") |  | Its name | Matched C |
| `0x800123C0` | [appendSelectedSfxLabel](../progress/src/appendSelectedSfxLabel.c "[[appendSelectedSfxLabel]]") |  | Its name | Matched C |
| `0x80012448` | [refreshSfxTestLabels](../progress/src/refreshSfxTestLabels.c "[[refreshSfxTestLabels]]") |  | Its name | Matched C |
| `0x8001A7E0` | [playCharacterSfx](../progress/src/playCharacterSfx.c "[[playCharacterSfx]]") |  | Its name | Matched C |
| `0x8001A9BC` | [restartDebrisSfx](../progress/src/restartDebrisSfx.c "[[restartDebrisSfx]]") |  | Its name | Matched C |
| `0x8001AA1C` | [preloadSfxCues](../progress/src/preloadSfxCues.c "[[preloadSfxCues]]") |  | Its name | Matched C |
| `0x8001AA5C` | [resetSfxState](../progress/src/resetSfxState.c "[[resetSfxState]]") |  | Its name | Matched C |
| `0x8001AB08` | [initSfxBankCues](../progress/src/initSfxBankCues.c "[[initSfxBankCues]]") |  | Its name | Matched C |
| `0x8001ABA8` | [initFirstSfxSlot](../progress/src/initFirstSfxSlot.c "[[initFirstSfxSlot]]") |  | Its name | Matched C |
| `0x8001AC4C` | [resetSfxStateAlt](../progress/src/resetSfxStateAlt.c "[[resetSfxStateAlt]]") |  | Its name | Matched C |
| `0x8001ACF8` | [resetSfxStateCue8C](../progress/src/resetSfxStateCue8C.c "[[resetSfxStateCue8C]]") |  | Its name | Matched C |
| `0x8001ADA4` | [startMenuSfxCues](../progress/src/startMenuSfxCues.c "[[startMenuSfxCues]]") |  | Its name | Matched C |
| `0x8001AE9C` | [initSecondSfxSlot](../progress/src/initSecondSfxSlot.c "[[initSecondSfxSlot]]") |  | Its name | Matched C |
| `0x8001AF40` | [initSlotAudioState](../progress/src/initSlotAudioState.c "[[initSlotAudioState]]") |  | Its name | Matched C |
| `0x8001B004` | [startSfxCuesAndLoadBank](../progress/src/startSfxCuesAndLoadBank.c "[[startSfxCuesAndLoadBank]]") |  | Its name | Matched C |
| `0x8001B054` | [loadSfxVariant](../progress/src/loadSfxVariant.c "[[loadSfxVariant]]") |  | Its name | Matched C |
| `0x8001B0B8` | [loadDefaultSfx](../progress/src/loadDefaultSfx.c "[[loadDefaultSfx]]") |  | Its name | Matched C |
| `0x8001B11C` | [restartDebrisSfxAlt](../progress/src/restartDebrisSfxAlt.c "[[restartDebrisSfxAlt]]") |  | Its name | Matched C |
| `0x8001B17C` | [restartDebrisSfxB](../progress/src/restartDebrisSfxB.c "[[restartDebrisSfxB]]") |  | Its name | Matched C |
| `0x8001B1DC` | [playSfxCueBF](../progress/src/playSfxCueBF.c "[[playSfxCueBF]]") |  | Its name | Matched C |
| `0x8001B1FC` | [resetSfxChannels](../progress/src/resetSfxChannels.c "[[resetSfxChannels]]") |  | Its name | Matched C |
| `0x8001B368` | [dispatchSfxVariant](../progress/src/dispatchSfxVariant.c "[[dispatchSfxVariant]]") |  | Its name | Matched C |
| `0x8001C020` | [queueSlotEvent](../progress/src/queueSlotEvent.c "[[queueSlotEvent]]") |  | Filed in audio/sfx | Matched C |
| `0x8001D6B0` | [initSoundAndSceneState](../progress/src/initSoundAndSceneState.c "[[initSoundAndSceneState]]") |  | Its name | Matched C |
| `0x8001D8E8` | [loadSfxBank](../progress/src/loadSfxBank.c "[[loadSfxBank]]") |  | Its name | Matched C |
| `0x8001DADC` | [setVolumeClamped](../progress/src/setVolumeClamped.c "[[setVolumeClamped]]") |  | Filed in audio/sfx | Matched C |
| `0x8001DB38` | [setSfxMasterVolume](../progress/src/setSfxMasterVolume.c "[[setSfxMasterVolume]]") |  | Its name | Matched C |
| `0x8001DB94` | [startLoopSoundEntry](../progress/src/startLoopSoundEntry.c "[[startLoopSoundEntry]]") |  | Its name | Matched C |
| `0x8001DC10` | [stopLoopSound](../progress/src/stopLoopSound.c "[[stopLoopSound]]") |  | Its name | Matched C |
| `0x8001DC4C` | [setLoopSoundLevel](../progress/src/setLoopSoundLevel.c "[[setLoopSoundLevel]]") |  | Its name | Matched C |
| `0x8001DC84` | [playSfx](../progress/src/playSfx.c "[[playSfx]]") |  | Its name | Matched C |
| `0x8001DD24` | [playSfxVolume](../progress/src/playSfxVolume.c "[[playSfxVolume]]") |  | Its name | Matched C |
| `0x8001DDF0` | [playSfxFromBank](../progress/src/playSfxFromBank.c "[[playSfxFromBank]]") |  | Its name | Matched C |
| `0x8001DF58` | [playBankSfx](../progress/src/playBankSfx.c "[[playBankSfx]]") |  | Its name | Matched C |
| `0x8001E0FC` | [setSfxSlotVolume](../progress/src/setSfxSlotVolume.c "[[setSfxSlotVolume]]") |  | Its name | Matched C |
| `0x8001E198` | [setSoundSlotPitchFromValue](../progress/src/setSoundSlotPitchFromValue.c "[[setSoundSlotPitchFromValue]]") |  | Its name | Matched C |
| `0x8001E1C8` | [stopSfxVoice](../progress/src/stopSfxVoice.c "[[stopSfxVoice]]") |  | Its name | Matched C |
| `0x8001E1F0` | [stopCurrentSfxVoice](../progress/src/stopCurrentSfxVoice.c "[[stopCurrentSfxVoice]]") |  | Its name | Matched C |
| `0x8001E230` | [stopAllSfx](../progress/src/stopAllSfx.c "[[stopAllSfx]]") |  | Its name | Matched C |
| `0x8001E2E4` | [stopAllSoundSlots](../progress/src/stopAllSoundSlots.c "[[stopAllSoundSlots]]") |  | Its name | Matched C |
| `0x8001E38C` | [resetSoundSlots](../progress/src/resetSoundSlots.c "[[resetSoundSlots]]") |  | Its name | Matched C |
| `0x8001E48C` | [registerSoundSlot](../progress/src/registerSoundSlot.c "[[registerSoundSlot]]") |  | Its name | Matched C |
| `0x8001E500` | [releaseSoundSlots](../progress/src/releaseSoundSlots.c "[[releaseSoundSlots]]") |  | Its name | Matched C |
| `0x8001E564` | [pickRandomSfxEntry](../progress/src/pickRandomSfxEntry.c "[[pickRandomSfxEntry]]") |  | Its name | Matched C |
| `0x80024C8C` | [startSfxCue](../progress/src/startSfxCue.c "[[startSfxCue]]") |  | Its name | Matched C |
| `0x80024E0C` | [startSfxCueAlt](../progress/src/startSfxCueAlt.c "[[startSfxCueAlt]]") |  | Its name | Matched C |
| `0x8002537C` | [consumeSfxChunk](../progress/src/consumeSfxChunk.c "[[consumeSfxChunk]]") |  | Its name | Matched C |
| `0x80029C10` | [main](../src/core/main.c "[[main]]") |  | Calls osAiSetFrequency | Matched C |
| `0x8002A468` | [initAudioSystem](../progress/src/initAudioSystem.c "[[initAudioSystem]]") |  | Its name | Matched C |
| `0x8002B2B4` | [allocAudioBlock](../progress/src/allocAudioBlock.c "[[allocAudioBlock]]") |  | Its name | Matched C |
| `0x8002B318` | [freeAudioHeapBlock](../progress/src/freeAudioHeapBlock.c "[[freeAudioHeapBlock]]") |  | Its name | Matched C |
| `0x80032F00` | [assignDataBankSerial](../progress/src/assignDataBankSerial.c "[[assignDataBankSerial]]") |  | Filed in audio | Matched C |
| `0x80032FE0` | [startAudioStream](../progress/src/startAudioStream.c "[[startAudioStream]]") |  | Its name | Matched C |
| `0x80033270` | [processDataBankSlot](../progress/src/processDataBankSlot.c "[[processDataBankSlot]]") |  | Filed in audio | Matched C |
| `0x8003336C` | [processDataBankById](../progress/src/processDataBankById.c "[[processDataBankById]]") |  | Filed in audio | Matched C |
| `0x800333FC` | [isSlotActiveById](../progress/src/isSlotActiveById.c "[[isSlotActiveById]]") |  | Filed in audio | Matched C |
| `0x80033498` | [dataBankUpdateSlot](../progress/src/dataBankUpdateSlot.c "[[dataBankUpdateSlot]]") |  | Filed in audio | Matched C |
| `0x800335DC` | [updateDataBankVoices](../progress/src/updateDataBankVoices.c "[[updateDataBankVoices]]") |  | Its name | Matched C |
| `0x800338CC` | [getDataBankLoadProgress](../progress/src/getDataBankLoadProgress.c "[[getDataBankLoadProgress]]") |  | Filed in audio | Matched C |
| `0x80033A60` | [loadDataBank](../progress/src/loadDataBank.c "[[loadDataBank]]") |  | Filed in audio | Matched C |
| `0x80033BF0` | [initDataBankBuffers](../progress/src/initDataBankBuffers.c "[[initDataBankBuffers]]") |  | Filed in audio | Matched C |
| `0x80033D40` | [waitForAnyDataBankFlag](../progress/src/waitForAnyDataBankFlag.c "[[waitForAnyDataBankFlag]]") |  | Filed in audio | Matched C |
| `0x80033D80` | [shutdownDataBanks](../progress/src/shutdownDataBanks.c "[[shutdownDataBanks]]") |  | Filed in audio | Matched C |
| `0x80033E84` | [advanceDataBankByTicks](../progress/src/advanceDataBankByTicks.c "[[advanceDataBankByTicks]]") |  | Filed in audio | Matched C |
| `0x80033F0C` | [requestDmaAndNotify](../progress/src/requestDmaAndNotify.c "[[requestDmaAndNotify]]") |  | Filed in audio | Matched C |
| `0x80033F50` | [initAudioStreamState](../progress/src/initAudioStreamState.c "[[initAudioStreamState]]") |  | Its name | Matched C |
| `0x80034014` | [updateAudioStream](../progress/src/updateAudioStream.c "[[updateAudioStream]]") |  | Its name | Matched C |
| `0x8003438C` | [advanceDataBankPlayback](../progress/src/advanceDataBankPlayback.c "[[advanceDataBankPlayback]]") |  | Filed in audio | Matched C |
| `0x800343F8` | [advanceStreamStateToThree](../progress/src/advanceStreamStateToThree.c "[[advanceStreamStateToThree]]") |  | Filed in audio | Matched C |
| `0x80034418` | [markDataBankSlotLoaded](../progress/src/markDataBankSlotLoaded.c "[[markDataBankSlotLoaded]]") |  | Filed in audio | Matched C |
| `0x80034430` | [dequantizeSpectralSlot](../progress/src/dequantizeSpectralSlot.c "[[dequantizeSpectralSlot]]") |  | Filed in audio | Matched C |
| `0x80034628` | [decodeAudioSubframes](../progress/src/decodeAudioSubframes.c "[[decodeAudioSubframes]]") |  | Its name | Matched C |
| `0x80034710` | [unpackAndDecodeAudioFrame](../progress/src/unpackAndDecodeAudioFrame.c "[[unpackAndDecodeAudioFrame]]") |  | Its name | Matched C |
| `0x800349A0` | [readAudioFrame](../progress/src/readAudioFrame.c "[[readAudioFrame]]") |  | Its name | Matched C |
| `0x80035EA0` | [audioSilenceThread](../progress/src/audioSilenceThread.c "[[audioSilenceThread]]") |  | Its name | Matched C |
| `0x80036098` | [setupAudioStream](../progress/src/setupAudioStream.c "[[setupAudioStream]]") |  | Its name | Matched C |
| `0x80036274` | [audioInitVoices](../progress/src/audioInitVoices.c "[[audioInitVoices]]") |  | Its name | Matched C |
| `0x800364E8` | [audioSetupRateBuffer](../progress/src/audioSetupRateBuffer.c "[[audioSetupRateBuffer]]") |  | Its name | Matched C |
| `0x80036740` | [flushWorkerCallback](../progress/src/flushWorkerCallback.c "[[flushWorkerCallback]]") |  | Filed in audio | Matched C |
| `0x80036780` | [updateAudioEnvelope](../progress/src/updateAudioEnvelope.c "[[updateAudioEnvelope]]") |  | Its name | Matched C |
| `0x80036914` | [advanceLoopPosition](../progress/src/advanceLoopPosition.c "[[advanceLoopPosition]]") |  | Filed in audio | Matched C |
| `0x80036B00` | [audioInitSlotPool](../progress/src/audioInitSlotPool.c "[[audioInitSlotPool]]") |  | Its name | Matched C |
| `0x80036C10` | [slotFindOrAlloc](../progress/src/slotFindOrAlloc.c "[[slotFindOrAlloc]]") |  | Filed in audio | Matched C |
| `0x80036D54` | [audioInitBufferPool](../progress/src/audioInitBufferPool.c "[[audioInitBufferPool]]") |  | Its name | Matched C |
| `0x80036E6C` | [lookupCachedBlocks](../progress/src/lookupCachedBlocks.c "[[lookupCachedBlocks]]") |  | Filed in audio | Matched C |
| `0x8003741C` | [updateAudioVoice](../progress/src/updateAudioVoice.c "[[updateAudioVoice]]") |  | Its name | Matched C |
| `0x80037DBC` | [mixAudioBuffer](../progress/src/mixAudioBuffer.c "[[mixAudioBuffer]]") |  | Its name | Matched C |
| `0x800380B0` | [latchAudioVoiceTimes](../progress/src/latchAudioVoiceTimes.c "[[latchAudioVoiceTimes]]") |  | Its name | Matched C |
| `0x8003814C` | [updateAudioFrame](../progress/src/updateAudioFrame.c "[[updateAudioFrame]]") |  | Its name | Matched C |
| `0x80038714` | [initAudioMixer](../progress/src/initAudioMixer.c "[[initAudioMixer]]") |  | Its name | Matched C |
| `0x80038988` | [initAudioHardware](../progress/src/initAudioHardware.c "[[initAudioHardware]]") |  | Its name | Matched C |
| `0x80038AEC` | [setupAudioMixer](../progress/src/setupAudioMixer.c "[[setupAudioMixer]]") |  | Its name | Matched C |
| `0x80038BA0` | [stopWorkerThread](../progress/src/stopWorkerThread.c "[[stopWorkerThread]]") |  | Filed in audio | Matched C |
| `0x80038DB4` | [audioShutdown](../progress/src/audioShutdown.c "[[audioShutdown]]") |  | Its name | Matched C |
| `0x80038F7C` | [initAudioSyncQueue](../progress/src/initAudioSyncQueue.c "[[initAudioSyncQueue]]") |  | Its name | Matched C |
| `0x80038FC4` | [workerLockAcquire](../progress/src/workerLockAcquire.c "[[workerLockAcquire]]") |  | Filed in audio | Matched C |
| `0x8003900C` | [workerLockRelease](../progress/src/workerLockRelease.c "[[workerLockRelease]]") |  | Filed in audio | Matched C |
| `0x80039050` | [waitForAudioSync](../progress/src/waitForAudioSync.c "[[waitForAudioSync]]") |  | Its name | Matched C |
| `0x80039078` | [signalAudioSync](../progress/src/signalAudioSync.c "[[signalAudioSync]]") |  | Its name | Matched C |
| `0x800390A0` | [audioVoiceIsActive](../progress/src/audioVoiceIsActive.c "[[audioVoiceIsActive]]") |  | Its name | Matched C |
| `0x800390CC` | [isAudioVoiceBusy](../progress/src/isAudioVoiceBusy.c "[[isAudioVoiceBusy]]") |  | Its name | Matched C |
| `0x800390D4` | [audioVoiceSetup](../progress/src/audioVoiceSetup.c "[[audioVoiceSetup]]") |  | Its name | Matched C |
| `0x80039270` | [resetAudioVoiceRamp](../progress/src/resetAudioVoiceRamp.c "[[resetAudioVoiceRamp]]") |  | Its name | Matched C |
| `0x800392C8` | [setAudioVoiceParams](../progress/src/setAudioVoiceParams.c "[[setAudioVoiceParams]]") |  | Its name | Matched C |
| `0x8003932C` | [resetAudioVoice](../progress/src/resetAudioVoice.c "[[resetAudioVoice]]") |  | Its name | Matched C |
| `0x80039380` | [deactivateAudioVoice](../progress/src/deactivateAudioVoice.c "[[deactivateAudioVoice]]") |  | Its name | Matched C |
| `0x800393A8` | [noopAudioCallback](../progress/src/noopAudioCallback.c "[[noopAudioCallback]]") |  | Its name | Matched C |
| `0x800393B0` | [setAudioVoiceRate](../progress/src/setAudioVoiceRate.c "[[setAudioVoiceRate]]") |  | Its name | Matched C |
| `0x80039414` | [updateVoiceGains](../progress/src/updateVoiceGains.c "[[updateVoiceGains]]") |  | Its name | Matched C |
| `0x80039480` | [clearVoiceState](../progress/src/clearVoiceState.c "[[clearVoiceState]]") |  | Its name | Matched C |
| `0x800394CC` | [audioReleaseVoice](../progress/src/audioReleaseVoice.c "[[audioReleaseVoice]]") |  | Its name | Matched C |
| `0x80039534` | [clearAudioVoiceState](../progress/src/clearAudioVoiceState.c "[[clearAudioVoiceState]]") |  | Its name | Matched C |
| `0x8003955C` | [startAudioStreamFromSetup](../progress/src/startAudioStreamFromSetup.c "[[startAudioStreamFromSetup]]") |  | Its name | Matched C |
| `0x80039578` | [releaseAudioStream](../progress/src/releaseAudioStream.c "[[releaseAudioStream]]") |  | Its name | Matched C |
| `0x800395BC` | [getAudioVoiceLoopEnd](../progress/src/getAudioVoiceLoopEnd.c "[[getAudioVoiceLoopEnd]]") |  | Its name | Matched C |
| `0x800395E4` | [writebackDCacheHalfwords](../progress/src/writebackDCacheHalfwords.c "[[writebackDCacheHalfwords]]") |  | Filed in audio | Matched C |
| `0x80039600` | [copyBaseParamsToSlot](../progress/src/copyBaseParamsToSlot.c "[[copyBaseParamsToSlot]]") |  | Filed in audio | Matched C |
| `0x80039648` | [resolveRomAddr](../progress/src/resolveRomAddr.c "[[resolveRomAddr]]") |  | Filed in audio | Matched C |
| `0x800396A0` | [noopAudioResetHook](../progress/src/noopAudioResetHook.c "[[noopAudioResetHook]]") |  | Its name | Matched C |
| `0x800396A8` | [noopEntryInit](../progress/src/noopEntryInit.c "[[noopEntryInit]]") |  | Filed in audio | Matched C |
| `0x800396B0` | [unloadResourceEntry](../progress/src/unloadResourceEntry.c "[[unloadResourceEntry]]") |  | Filed in audio | Matched C |
| `0x800396B8` | [noopAudioUpdateHook](../progress/src/noopAudioUpdateHook.c "[[noopAudioUpdateHook]]") |  | Its name | Matched C |
| `0x800396C0` | [setAudioHaltFlag](../progress/src/setAudioHaltFlag.c "[[setAudioHaltFlag]]") |  | Its name | Matched C |
| `0x800396D0` | [hzToPitchStep](../progress/src/hzToPitchStep.c "[[hzToPitchStep]]") |  | Filed in audio | Matched C |
| `0x80039754` | [getPitchRatioTable](../progress/src/getPitchRatioTable.c "[[getPitchRatioTable]]") |  | Filed in audio | Matched C |
| `0x80039760` | [computeVoiceGains](../progress/src/computeVoiceGains.c "[[computeVoiceGains]]") |  | Its name | Matched C |
| `0x80039AC0` | [audioPitchUpSemitone](../progress/src/audioPitchUpSemitone.c "[[audioPitchUpSemitone]]") |  | Its name | Matched C |
| `0x80039B28` | [computePitchStep](../progress/src/computePitchStep.c "[[computePitchStep]]") |  | Filed in audio | Matched C |
| `0x80039C44` | [truncToU32Float](../progress/src/truncToU32Float.c "[[truncToU32Float]]") |  | Filed in audio | Matched C |
| `0x80039CB0` | [setSlotDuration](../progress/src/setSlotDuration.c "[[setSlotDuration]]") |  | Filed in audio | Matched C |
| `0x80039CFC` | [getVoiceRateEntry](../progress/src/getVoiceRateEntry.c "[[getVoiceRateEntry]]") |  | Its name | Matched C |
| `0x80039D28` | [updateAudioVoiceParams](../progress/src/updateAudioVoiceParams.c "[[updateAudioVoiceParams]]") |  | Its name | Matched C |
| `0x80039DA0` | [retargetMatchingVoices](../progress/src/retargetMatchingVoices.c "[[retargetMatchingVoices]]") |  | Its name | Matched C |
| `0x80039FB0` | [retargetVoicesIfSlotUsed](../progress/src/retargetVoicesIfSlotUsed.c "[[retargetVoicesIfSlotUsed]]") |  | Its name | Matched C |
| `0x8003A028` | [startSoundRegionVoices](../progress/src/startSoundRegionVoices.c "[[startSoundRegionVoices]]") |  | Its name | Matched C |
| `0x8003A38C` | [startSoundNote](../progress/src/startSoundNote.c "[[startSoundNote]]") |  | Its name | Matched C |
| `0x8003A728` | [updateAudioVoices](../progress/src/updateAudioVoices.c "[[updateAudioVoices]]") |  | Its name | Matched C |
| `0x8003B264` | [updateSeqTempo](../progress/src/updateSeqTempo.c "[[updateSeqTempo]]") |  | Filed in audio | Matched C |
| `0x8003B2DC` | [playSoundById](../progress/src/playSoundById.c "[[playSoundById]]") |  | Its name | Matched C |
| `0x8003B398` | [audioVoiceSetPan](../progress/src/audioVoiceSetPan.c "[[audioVoiceSetPan]]") |  | Its name | Matched C |
| `0x8003B484` | [audioVoiceSetFxLevel](../progress/src/audioVoiceSetFxLevel.c "[[audioVoiceSetFxLevel]]") |  | Its name | Matched C |
| `0x8003B570` | [audioVoiceSetPitch](../progress/src/audioVoiceSetPitch.c "[[audioVoiceSetPitch]]") |  | Its name | Matched C |
| `0x8003B6A8` | [setVoicePitchChain](../progress/src/setVoicePitchChain.c "[[setVoicePitchChain]]") |  | Its name | Matched C |
| `0x8003B7E0` | [copyNoteControllers](../progress/src/copyNoteControllers.c "[[copyNoteControllers]]") |  | Filed in audio | Matched C |
| `0x8003B85C` | [audioVoiceSetVolume](../progress/src/audioVoiceSetVolume.c "[[audioVoiceSetVolume]]") |  | Its name | Matched C |
| `0x8003B948` | [markVoicesByHandle](../progress/src/markVoicesByHandle.c "[[markVoicesByHandle]]") |  | Its name | Matched C |
| `0x8003B9F0` | [getCurrentVoiceParam](../progress/src/getCurrentVoiceParam.c "[[getCurrentVoiceParam]]") |  | Its name | Matched C |
| `0x8003BA70` | [setChannelRamp](../progress/src/setChannelRamp.c "[[setChannelRamp]]") |  | Filed in audio | Matched C |
| `0x8003BE08` | [getSequencePlayerFlagBit](../progress/src/getSequencePlayerFlagBit.c "[[getSequencePlayerFlagBit]]") |  | Filed in audio | Matched C |
| `0x8003BE5C` | [setSlotGroupRamp](../progress/src/setSlotGroupRamp.c "[[setSlotGroupRamp]]") |  | Filed in audio | Matched C |
| `0x8003C194` | [setSequencePlayerMode](../progress/src/setSequencePlayerMode.c "[[setSequencePlayerMode]]") |  | Filed in audio | Matched C |
| `0x8003C1C4` | [audioInitState](../progress/src/audioInitState.c "[[audioInitState]]") |  | Its name | Matched C |
| `0x8003C410` | [allocSoundEntity](../progress/src/allocSoundEntity.c "[[allocSoundEntity]]") |  | Its name | Matched C |
| `0x8003CA10` | [stepSequenceTracks](../progress/src/stepSequenceTracks.c "[[stepSequenceTracks]]") |  | Filed in audio | Matched C |
| `0x8003CE70` | [advanceSequenceRowTimers](../progress/src/advanceSequenceRowTimers.c "[[advanceSequenceRowTimers]]") |  | Filed in audio | Matched C |
| `0x8003CEE8` | [seqUpdateNoteList](../progress/src/seqUpdateNoteList.c "[[seqUpdateNoteList]]") |  | Filed in audio | Matched C |
| `0x8003CFFC` | [updateSeqPitchBend](../progress/src/updateSeqPitchBend.c "[[updateSeqPitchBend]]") |  | Filed in audio | Matched C |
| `0x8003D1A4` | [updateSeqChannels](../progress/src/updateSeqChannels.c "[[updateSeqChannels]]") |  | Filed in audio | Matched C |
| `0x8003D354` | [advanceSequenceTracks](../progress/src/advanceSequenceTracks.c "[[advanceSequenceTracks]]") |  | Filed in audio | Matched C |
| `0x8003D6C0` | [resetTimedSequence](../progress/src/resetTimedSequence.c "[[resetTimedSequence]]") |  | Filed in audio | Matched C |
| `0x8003D81C` | [getSequencePlayerParam](../progress/src/getSequencePlayerParam.c "[[getSequencePlayerParam]]") |  | Filed in audio | Matched C |
| `0x8003D8BC` | [isSequenceActive](../progress/src/isSequenceActive.c "[[isSequenceActive]]") |  | Filed in audio | Matched C |
| `0x8003D93C` | [releaseSoundEntity](../progress/src/releaseSoundEntity.c "[[releaseSoundEntity]]") |  | Its name | Matched C |
| `0x8003DB80` | [releaseSoundEntityLocked](../progress/src/releaseSoundEntityLocked.c "[[releaseSoundEntityLocked]]") |  | Its name | Matched C |
| `0x8003DBC4` | [stopSoundEntity](../progress/src/stopSoundEntity.c "[[stopSoundEntity]]") |  | Its name | Matched C |
| `0x8003DE14` | [stopSoundEntityLocked](../progress/src/stopSoundEntityLocked.c "[[stopSoundEntityLocked]]") |  | Its name | Matched C |
| `0x8003DE58` | [stopAllSequencePlayers](../progress/src/stopAllSequencePlayers.c "[[stopAllSequencePlayers]]") |  | Filed in audio | Matched C |
| `0x8003DEA8` | [setEntSndEnabled](../progress/src/setEntSndEnabled.c "[[setEntSndEnabled]]") |  | Its name | Matched C |
| `0x8003DF54` | [setSequenceValue](../progress/src/setSequenceValue.c "[[setSequenceValue]]") |  | Filed in audio | Matched C |
| `0x8003E02C` | [soundEntitySetParam](../progress/src/soundEntitySetParam.c "[[soundEntitySetParam]]") |  | Its name | Matched C |
| `0x8003E144` | [activateSequencePlayer](../progress/src/activateSequencePlayer.c "[[activateSequencePlayer]]") |  | Filed in audio | Matched C |
| `0x8003E214` | [stopEntitySound](../progress/src/stopEntitySound.c "[[stopEntitySound]]") |  | Its name | Matched C |
| `0x8003E318` | [setSoundEntityValues](../progress/src/setSoundEntityValues.c "[[setSoundEntityValues]]") |  | Its name | Matched C |
| `0x8003E408` | [setSoundEntityParams](../progress/src/setSoundEntityParams.c "[[setSoundEntityParams]]") |  | Its name | Matched C |
| `0x8003E544` | [applySequenceChannelMode](../progress/src/applySequenceChannelMode.c "[[applySequenceChannelMode]]") |  | Filed in audio | Matched C |
| `0x8003E754` | [setSoundChannelMode](../progress/src/setSoundChannelMode.c "[[setSoundChannelMode]]") |  | Its name | Matched C |
| `0x8003E7C8` | [getSoundSlotFlag](../progress/src/getSoundSlotFlag.c "[[getSoundSlotFlag]]") |  | Its name | Matched C |
| `0x8003E860` | [setSequenceParam](../progress/src/setSequenceParam.c "[[setSequenceParam]]") |  | Filed in audio | Matched C |
| `0x8003E914` | [processSoundRequest](../progress/src/processSoundRequest.c "[[processSoundRequest]]") |  | Its name | Matched C |
| `0x8003F244` | [submitSoundRequest](../progress/src/submitSoundRequest.c "[[submitSoundRequest]]") |  | Its name | Matched C |
| `0x8003F29C` | [isValueNonNegativeOrNone](../progress/src/isValueNonNegativeOrNone.c "[[isValueNonNegativeOrNone]]") |  | Filed in audio | Matched C |
| `0x8003F2C0` | [updateSequencePlayers](../progress/src/updateSequencePlayers.c "[[updateSequencePlayers]]") |  | Filed in audio | Matched C |
| `0x8003F5D8` | [audioInitNodePool](../progress/src/audioInitNodePool.c "[[audioInitNodePool]]") |  | Its name | Matched C |
| `0x8003F670` | [resetSceneGroupCount](../progress/src/resetSceneGroupCount.c "[[resetSceneGroupCount]]") |  | Filed in audio | Matched C |
| `0x8003F67C` | [registerChunksFromIdList](../progress/src/registerChunksFromIdList.c "[[registerChunksFromIdList]]") |  | Filed in audio | Matched C |
| `0x8003F730` | [registerChunksById](../progress/src/registerChunksById.c "[[registerChunksById]]") |  | Filed in audio | Matched C |
| `0x8003F7E4` | [registerChunkEntries](../progress/src/registerChunkEntries.c "[[registerChunkEntries]]") |  | Filed in audio | Matched C |
| `0x8003F89C` | [acquireResourceList](../progress/src/acquireResourceList.c "[[acquireResourceList]]") |  | Filed in audio | Matched C |
| `0x8003F918` | [registerWorkerFromRecord](../progress/src/registerWorkerFromRecord.c "[[registerWorkerFromRecord]]") |  | Filed in audio | Matched C |
| `0x8003F93C` | [removeWorkerEntryId](../progress/src/removeWorkerEntryId.c "[[removeWorkerEntryId]]") |  | Filed in audio | Matched C |
| `0x8003F958` | [pushSceneGroup](../progress/src/pushSceneGroup.c "[[pushSceneGroup]]") |  | Filed in audio | Matched C |
| `0x8003FCC4` | [popAndUnloadSceneGroup](../progress/src/popAndUnloadSceneGroup.c "[[popAndUnloadSceneGroup]]") |  | Filed in audio | Matched C |
| `0x8003FE84` | [returnZeroCallbackFE84](../progress/src/returnZeroCallbackFE84.c "[[returnZeroCallbackFE84]]") |  | Filed in audio | Matched C |
| `0x8003FE8C` | [startSceneGroupSound](../progress/src/startSceneGroupSound.c "[[startSceneGroupSound]]") |  | Its name | Matched C |
| `0x8003FFE4` | [runSceneGroupEntry](../progress/src/runSceneGroupEntry.c "[[runSceneGroupEntry]]") |  | Filed in audio | Matched C |
| `0x80040110` | [clearAudioVoices](../progress/src/clearAudioVoices.c "[[clearAudioVoices]]") |  | Its name | Matched C |
| `0x80040158` | [updateVoiceRingBuffers](../progress/src/updateVoiceRingBuffers.c "[[updateVoiceRingBuffers]]") |  | Its name | Matched C |
| `0x80040300` | [flushActiveAudioVoices](../progress/src/flushActiveAudioVoices.c "[[flushActiveAudioVoices]]") |  | Its name | Matched C |
| `0x8004038C` | [startAudioVoice](../progress/src/startAudioVoice.c "[[startAudioVoice]]") |  | Its name | Matched C |
| `0x80040598` | [dataBankBufSize](../progress/src/dataBankBufSize.c "[[dataBankBufSize]]") |  | Filed in audio | Matched C |
| `0x800405A4` | [setVoiceGainsLocked](../progress/src/setVoiceGainsLocked.c "[[setVoiceGainsLocked]]") |  | Its name | Matched C |
| `0x80040648` | [releaseRingVoice](../progress/src/releaseRingVoice.c "[[releaseRingVoice]]") |  | Its name | Matched C |
| `0x800406C0` | [computeSourceAttenuation](../progress/src/computeSourceAttenuation.c "[[computeSourceAttenuation]]") |  | Filed in audio | Matched C |
| `0x80040B30` | [soundVoiceStart](../progress/src/soundVoiceStart.c "[[soundVoiceStart]]") |  | Its name | Matched C |
| `0x80040DE0` | [setAudioEmitter](../progress/src/setAudioEmitter.c "[[setAudioEmitter]]") |  | Its name | Matched C |
| `0x80040EB8` | [isAudioSlotActive](../progress/src/isAudioSlotActive.c "[[isAudioSlotActive]]") |  | Its name | Matched C |
| `0x80040ED8` | [playSoundEffect](../progress/src/playSoundEffect.c "[[playSoundEffect]]") |  | Its name | Matched C |
| `0x800410E8` | [playSoundEffectKeyed](../progress/src/playSoundEffectKeyed.c "[[playSoundEffectKeyed]]") |  | Its name | Matched C |
| `0x800412F8` | [unlinkSlotNode](../progress/src/unlinkSlotNode.c "[[unlinkSlotNode]]") |  | Filed in audio | Matched C |
| `0x80041398` | [getAudioVoicePosition](../progress/src/getAudioVoicePosition.c "[[getAudioVoicePosition]]") |  | Its name | Matched C |
| `0x800413FC` | [releaseSlotList](../progress/src/releaseSlotList.c "[[releaseSlotList]]") |  | Filed in audio | Matched C |
| `0x8004163C` | [pushWorker](../progress/src/pushWorker.c "[[pushWorker]]") |  | Filed in audio | Matched C |
| `0x80041824` | [unlinkWorkerEntry](../progress/src/unlinkWorkerEntry.c "[[unlinkWorkerEntry]]") |  | Filed in audio | Matched C |
| `0x800418A4` | [soundGroupAddEntry](../progress/src/soundGroupAddEntry.c "[[soundGroupAddEntry]]") |  | Its name | Matched C |
| `0x80041A38` | [soundQueueInsert](../progress/src/soundQueueInsert.c "[[soundQueueInsert]]") |  | Its name | Matched C |
| `0x80041C2C` | [soundGroupsUpdateVoices](../progress/src/soundGroupsUpdateVoices.c "[[soundGroupsUpdateVoices]]") |  | Its name | Matched C |
| `0x80041E00` | [updateSlotList](../progress/src/updateSlotList.c "[[updateSlotList]]") |  | Filed in audio | Matched C |
| `0x80042150` | [resetAudioListHeads](../progress/src/resetAudioListHeads.c "[[resetAudioListHeads]]") |  | Its name | Matched C |
| `0x80042164` | [audioShutdownHook](../progress/src/audioShutdownHook.c "[[audioShutdownHook]]") |  | Its name | Matched C |
| `0x800424E0` | [audioReleaseBuffer](../progress/src/audioReleaseBuffer.c "[[audioReleaseBuffer]]") |  | Its name | Matched C |
| `0x80042504` | [audioFreeHook](../progress/src/audioFreeHook.c "[[audioFreeHook]]") |  | Its name | Matched C |
| `0x80042698` | [shiftSampleLength8](../progress/src/shiftSampleLength8.c "[[shiftSampleLength8]]") |  | Filed in audio | Matched C |
| `0x800426A8` | [scaleSampleLengthByRate](../progress/src/scaleSampleLengthByRate.c "[[scaleSampleLengthByRate]]") |  | Filed in audio | Matched C |
| `0x80042708` | [sampleLengthToTicks](../progress/src/sampleLengthToTicks.c "[[sampleLengthToTicks]]") |  | Filed in audio | Matched C |
| `0x80042710` | [setupAudioDriver](../progress/src/setupAudioDriver.c "[[setupAudioDriver]]") |  | Its name | Matched C |
| `0x800427E8` | [setupAudioDriverAlt](../progress/src/setupAudioDriverAlt.c "[[setupAudioDriverAlt]]") |  | Its name | Matched C |
| `0x800428C0` | [shutdownAudio](../progress/src/shutdownAudio.c "[[shutdownAudio]]") |  | Its name | Matched C |
| `0x800428F8` | [audioShutdownIfReady](../progress/src/audioShutdownIfReady.c "[[audioShutdownIfReady]]") |  | Its name | Matched C |
| `0x80042930` | [getAudioReady](../progress/src/getAudioReady.c "[[getAudioReady]]") |  | Its name | Matched C |
| `0x8004293C` | [noopAudioHookA293C](../progress/src/noopAudioHookA293C.c "[[noopAudioHookA293C]]") |  | Its name | Matched C |
| `0x80042944` | [getAudioStateBlock](../progress/src/getAudioStateBlock.c "[[getAudioStateBlock]]") |  | Its name | Matched C |
| `0x80042970` | [voiceStoreParam](../progress/src/voiceStoreParam.c "[[voiceStoreParam]]") |  | Its name | Matched C |
| `0x800429F8` | [storeMidiControllerValue](../progress/src/storeMidiControllerValue.c "[[storeMidiControllerValue]]") |  | Its name | Matched C |
| `0x80042DB4` | [resetAudioSlot](../progress/src/resetAudioSlot.c "[[resetAudioSlot]]") |  | Its name | Matched C |
| `0x80043350` | [getMidiControllerValue](../progress/src/getMidiControllerValue.c "[[getMidiControllerValue]]") |  | Its name | Matched C |
| `0x80043648` | [copyMidiController](../progress/src/copyMidiController.c "[[copyMidiController]]") |  | Its name | Matched C |
| `0x80043794` | [setSlotLookupEntry](../progress/src/setSlotLookupEntry.c "[[setSlotLookupEntry]]") |  | Filed in audio | Matched C |
| `0x800437D8` | [getSlotLookupEntry](../progress/src/getSlotLookupEntry.c "[[getSlotLookupEntry]]") |  | Filed in audio | Matched C |
| `0x8004381C` | [setSlotBindEntry](../progress/src/setSlotBindEntry.c "[[setSlotBindEntry]]") |  | Filed in audio | Matched C |
| `0x80043860` | [getSlotBindEntry](../progress/src/getSlotBindEntry.c "[[getSlotBindEntry]]") |  | Filed in audio | Matched C |
| `0x800438A4` | [initPlayerChannels](../progress/src/initPlayerChannels.c "[[initPlayerChannels]]") |  | Filed in audio | Matched C |
| `0x80043960` | [computeChannelModulation](../progress/src/computeChannelModulation.c "[[computeChannelModulation]]") |  | Filed in audio | Matched C |
| `0x80043BEC` | [getChannelModulation](../progress/src/getChannelModulation.c "[[getChannelModulation]]") |  | Filed in audio | Matched C |
| `0x80043C0C` | [getChannelSecondaryModulation](../progress/src/getChannelSecondaryModulation.c "[[getChannelSecondaryModulation]]") |  | Filed in audio | Matched C |
| `0x80043C2C` | [getChannelTertiaryModulation](../progress/src/getChannelTertiaryModulation.c "[[getChannelTertiaryModulation]]") |  | Filed in audio | Matched C |
| `0x80043C4C` | [getChannelQuaternaryModulation](../progress/src/getChannelQuaternaryModulation.c "[[getChannelQuaternaryModulation]]") |  | Filed in audio | Matched C |
| `0x80043C6C` | [getChannelQuinaryModulation](../progress/src/getChannelQuinaryModulation.c "[[getChannelQuinaryModulation]]") |  | Filed in audio | Matched C |
| `0x80043C8C` | [getChannelSenaryModulation](../progress/src/getChannelSenaryModulation.c "[[getChannelSenaryModulation]]") |  | Filed in audio | Matched C |
| `0x80043CAC` | [getChannelSeptenaryModulation](../progress/src/getChannelSeptenaryModulation.c "[[getChannelSeptenaryModulation]]") |  | Filed in audio | Matched C |
| `0x80043CCC` | [getChannelOctonaryModulation](../progress/src/getChannelOctonaryModulation.c "[[getChannelOctonaryModulation]]") |  | Filed in audio | Matched C |
| `0x80043CEC` | [getChannelNonaryModulation](../progress/src/getChannelNonaryModulation.c "[[getChannelNonaryModulation]]") |  | Filed in audio | Matched C |
| `0x80043D0C` | [remapSoundIndex](../progress/src/remapSoundIndex.c "[[remapSoundIndex]]") |  | Its name | Matched C |
| `0x80043D6C` | [seqReadIndirectVar](../progress/src/seqReadIndirectVar.c "[[seqReadIndirectVar]]") |  | Filed in audio | Matched C |
| `0x80043E34` | [seqWriteIndirectVar](../progress/src/seqWriteIndirectVar.c "[[seqWriteIndirectVar]]") |  | Filed in audio | Matched C |
| `0x80043F10` | [insertOrCountEntry](../progress/src/insertOrCountEntry.c "[[insertOrCountEntry]]") |  | Filed in audio | Matched C |
| `0x80044084` | [releaseCountedEntry](../progress/src/releaseCountedEntry.c "[[releaseCountedEntry]]") |  | Filed in audio | Matched C |
| `0x80044194` | [insertSortedKeyEntry](../progress/src/insertSortedKeyEntry.c "[[insertSortedKeyEntry]]") |  | Filed in audio | Matched C |
| `0x80044344` | [releaseSceneGroupRef](../progress/src/releaseSceneGroupRef.c "[[releaseSceneGroupRef]]") |  | Filed in audio | Matched C |
| `0x8004446C` | [insertOrRefSortedEntry](../progress/src/insertOrRefSortedEntry.c "[[insertOrRefSortedEntry]]") |  | Filed in audio | Matched C |
| `0x800445F4` | [releaseSortedEntry](../progress/src/releaseSortedEntry.c "[[releaseSortedEntry]]") |  | Filed in audio | Matched C |
| `0x80044704` | [keyTableRegister](../progress/src/keyTableRegister.c "[[keyTableRegister]]") |  | Filed in audio | Matched C |
| `0x8004483C` | [removeKeyTableEntry](../progress/src/removeKeyTableEntry.c "[[removeKeyTableEntry]]") |  | Filed in audio | Matched C |
| `0x80044930` | [acquireResourceEntry](../progress/src/acquireResourceEntry.c "[[acquireResourceEntry]]") |  | Filed in audio | Matched C |
| `0x80044A0C` | [releaseResourceById](../progress/src/releaseResourceById.c "[[releaseResourceById]]") |  | Filed in audio | Matched C |
| `0x80044BFC` | [registerWorkerEntry](../progress/src/registerWorkerEntry.c "[[registerWorkerEntry]]") |  | Filed in audio | Matched C |
| `0x80044D04` | [removeWorkerEntry](../progress/src/removeWorkerEntry.c "[[removeWorkerEntry]]") |  | Filed in audio | Matched C |
| `0x80044DE8` | [insertSortedEntry](../progress/src/insertSortedEntry.c "[[insertSortedEntry]]") |  | Filed in audio | Matched C |
| `0x8004500C` | [releaseEntryRef](../progress/src/releaseEntryRef.c "[[releaseEntryRef]]") |  | Filed in audio | Matched C |
| `0x800451A4` | [lookupSoundBank](../progress/src/lookupSoundBank.c "[[lookupSoundBank]]") |  | Its name | Matched C |
| `0x8004524C` | [lookupKeyRecord](../progress/src/lookupKeyRecord.c "[[lookupKeyRecord]]") |  | Filed in audio | Matched C |
| `0x8004535C` | [lookupVoiceCurve](../progress/src/lookupVoiceCurve.c "[[lookupVoiceCurve]]") |  | Its name | Matched C |
| `0x800453BC` | [lookupEntryValue](../progress/src/lookupEntryValue.c "[[lookupEntryValue]]") |  | Filed in audio | Matched C |
| `0x8004541C` | [findSceneGroupByKey](../progress/src/findSceneGroupByKey.c "[[findSceneGroupByKey]]") |  | Filed in audio | Matched C |
| `0x80045498` | [findSoundRecord](../progress/src/findSoundRecord.c "[[findSoundRecord]]") |  | Its name | Matched C |
| `0x80045534` | [resetAudioResourceTables](../progress/src/resetAudioResourceTables.c "[[resetAudioResourceTables]]") |  | Its name | Matched C |
| `0x800455AC` | [compareSoundRecordKey](../progress/src/compareSoundRecordKey.c "[[compareSoundRecordKey]]") |  | Its name | Matched C |
| `0x800455BC` | [compareU16Key](../progress/src/compareU16Key.c "[[compareU16Key]]") |  | Filed in audio | Matched C |
| `0x800455CC` | [compareEntryKey](../progress/src/compareEntryKey.c "[[compareEntryKey]]") |  | Filed in audio | Matched C |
| `0x800455DC` | [compareSceneGroupKey](../progress/src/compareSceneGroupKey.c "[[compareSceneGroupKey]]") |  | Filed in audio | Matched C |
| `0x800455EC` | [compareSoundRecordId](../progress/src/compareSoundRecordId.c "[[compareSoundRecordId]]") |  | Its name | Matched C |
| `0x80045600` | [initVoiceNodePool](../progress/src/initVoiceNodePool.c "[[initVoiceNodePool]]") |  | Its name | Matched C |
| `0x8004565C` | [voiceListRemove](../progress/src/voiceListRemove.c "[[voiceListRemove]]") |  | Its name | Matched C |
| `0x800457C8` | [allocVoiceNode](../progress/src/allocVoiceNode.c "[[allocVoiceNode]]") |  | Its name | Matched C |
| `0x800458A8` | [soundResolveHandle](../progress/src/soundResolveHandle.c "[[soundResolveHandle]]") |  | Its name | Matched C |
| `0x80045908` | [unlinkVoiceFromGroup](../progress/src/unlinkVoiceFromGroup.c "[[unlinkVoiceFromGroup]]") |  | Its name | Matched C |
| `0x80045A04` | [linkVoiceIntoGroup](../progress/src/linkVoiceIntoGroup.c "[[linkVoiceIntoGroup]]") |  | Its name | Matched C |
| `0x80045C08` | [allocVoiceSlot](../progress/src/allocVoiceSlot.c "[[allocVoiceSlot]]") |  | Its name | Matched C |
| `0x800461A4` | [releaseAudioVoice](../progress/src/releaseAudioVoice.c "[[releaseAudioVoice]]") |  | Its name | Matched C |
| `0x80046294` | [initVoiceAllocator](../progress/src/initVoiceAllocator.c "[[initVoiceAllocator]]") |  | Its name | Matched C |
| `0x800463A4` | [claimVoiceSlot](../progress/src/claimVoiceSlot.c "[[claimVoiceSlot]]") |  | Its name | Matched C |
| `0x8004648C` | [voiceRelease](../progress/src/voiceRelease.c "[[voiceRelease]]") |  | Its name | Matched C |
| `0x800465F8` | [stopSoundHandle](../progress/src/stopSoundHandle.c "[[stopSoundHandle]]") |  | Its name | Matched C |
| `0x8004680C` | [releaseVoices](../progress/src/releaseVoices.c "[[releaseVoices]]") |  | Its name | Matched C |
| `0x800469E0` | [isVoiceHandleCurrent](../progress/src/isVoiceHandleCurrent.c "[[isVoiceHandleCurrent]]") |  | Its name | Matched C |
| `0x80046A54` | [registerVoiceClip](../progress/src/registerVoiceClip.c "[[registerVoiceClip]]") |  | Its name | Matched C |
| `0x80046AB0` | [clearVoiceClip](../progress/src/clearVoiceClip.c "[[clearVoiceClip]]") |  | Its name | Matched C |
| `0x80046B30` | [audioClearVoiceClips](../progress/src/audioClearVoiceClips.c "[[audioClearVoiceClips]]") |  | Its name | Matched C |
| `0x80046B98` | [audioUpdateClipSelection](../progress/src/audioUpdateClipSelection.c "[[audioUpdateClipSelection]]") |  | Its name | Matched C |
| `0x80046D30` | [audioVoiceStepTimer](../progress/src/audioVoiceStepTimer.c "[[audioVoiceStepTimer]]") |  | Its name | Matched C |
| `0x80046E70` | [audioCmdNoteOn](../progress/src/audioCmdNoteOn.c "[[audioCmdNoteOn]]") |  | Its name | Matched C |
| `0x80046FD4` | [adjustVoiceLevelAndRefreshClip](../progress/src/adjustVoiceLevelAndRefreshClip.c "[[adjustVoiceLevelAndRefreshClip]]") |  | Its name | Matched C |
| `0x800470FC` | [audioVoiceApplyEnvelope](../progress/src/audioVoiceApplyEnvelope.c "[[audioVoiceApplyEnvelope]]") |  | Its name | Matched C |
| `0x8004728C` | [audioApplyVoiceConfig](../progress/src/audioApplyVoiceConfig.c "[[audioApplyVoiceConfig]]") |  | Its name | Matched C |
| `0x800473D4` | [computeVoicePitchKey](../progress/src/computeVoicePitchKey.c "[[computeVoicePitchKey]]") |  | Its name | Matched C |
| `0x800475FC` | [computeVoiceLevel](../progress/src/computeVoiceLevel.c "[[computeVoiceLevel]]") |  | Its name | Matched C |
| `0x800476F4` | [startVoiceParamRamp](../progress/src/startVoiceParamRamp.c "[[startVoiceParamRamp]]") |  | Its name | Matched C |
| `0x80047880` | [seqPlayRandomNote](../progress/src/seqPlayRandomNote.c "[[seqPlayRandomNote]]") |  | Filed in audio | Matched C |
| `0x80047AC4` | [seqExecArithmetic](../progress/src/seqExecArithmetic.c "[[seqExecArithmetic]]") |  | Filed in audio | Matched C |
| `0x80047D14` | [seqCmdCompareBranch](../progress/src/seqCmdCompareBranch.c "[[seqCmdCompareBranch]]") |  | Filed in audio | Matched C |
| `0x80047E84` | [runVoiceSequence](../progress/src/runVoiceSequence.c "[[runVoiceSequence]]") |  | Its name | Matched C |
| `0x80049310` | [startSoundVoice](../progress/src/startSoundVoice.c "[[startSoundVoice]]") |  | Its name | Matched C |
| `0x80049550` | [setVoiceChainModulation](../progress/src/setVoiceChainModulation.c "[[setVoiceChainModulation]]") |  | Its name | Matched C |
| `0x800496B4` | [voiceSetParamForHandle](../progress/src/voiceSetParamForHandle.c "[[voiceSetParamForHandle]]") |  | Its name | Matched C |
| `0x800497CC` | [markVoicesByHandleLocked](../progress/src/markVoicesByHandleLocked.c "[[markVoicesByHandleLocked]]") |  | Its name | Matched C |
| `0x80049820` | [setSoundSlotVolume](../progress/src/setSoundSlotVolume.c "[[setSoundSlotVolume]]") |  | Its name | Matched C |
| `0x80049884` | [setSoundSlotPitch](../progress/src/setSoundSlotPitch.c "[[setSoundSlotPitch]]") |  | Its name | Matched C |
| `0x800498E8` | [setSoundSlotFxLevel](../progress/src/setSoundSlotFxLevel.c "[[setSoundSlotFxLevel]]") |  | Its name | Matched C |
| `0x8004994C` | [setAudioVoicePitchLocked](../progress/src/setAudioVoicePitchLocked.c "[[setAudioVoicePitchLocked]]") |  | Its name | Matched C |
| `0x800499B0` | [setAudioVoicePanLocked](../progress/src/setAudioVoicePanLocked.c "[[setAudioVoicePanLocked]]") |  | Its name | Matched C |
| `0x80049A14` | [voiceSetParam40ForHandle](../progress/src/voiceSetParam40ForHandle.c "[[voiceSetParam40ForHandle]]") |  | Its name | Matched C |
| `0x80049B2C` | [playSoundVoice](../progress/src/playSoundVoice.c "[[playSoundVoice]]") |  | Its name | Matched C |
| `0x80049BA0` | [validateSoundHandle](../progress/src/validateSoundHandle.c "[[validateSoundHandle]]") |  | Its name | Matched C |
| `0x80049BD8` | [getWorkerSlotValue](../progress/src/getWorkerSlotValue.c "[[getWorkerSlotValue]]") |  | Filed in audio | Matched C |
| `0x80049BF0` | [swapWorkerSlotValue](../progress/src/swapWorkerSlotValue.c "[[swapWorkerSlotValue]]") |  | Filed in audio | Matched C |
| `0x80049C4C` | [stopAudioIfReady](../progress/src/stopAudioIfReady.c "[[stopAudioIfReady]]") |  | Its name | Matched C |
| `0x80049C94` | [audioVoicesIdle](../progress/src/audioVoicesIdle.c "[[audioVoicesIdle]]") |  | Its name | Matched C |
| `0x80049D24` | [setSoundVolume](../progress/src/setSoundVolume.c "[[setSoundVolume]]") |  | Its name | Matched C |
| `0x80049DA4` | [setSlotGroupRampLocked](../progress/src/setSlotGroupRampLocked.c "[[setSlotGroupRampLocked]]") |  | Filed in audio | Matched C |
| `0x80049E08` | [setChannelRampLocked](../progress/src/setChannelRampLocked.c "[[setChannelRampLocked]]") |  | Filed in audio | Matched C |
| `0x80049E74` | [setChannelRamps](../progress/src/setChannelRamps.c "[[setChannelRamps]]") |  | Filed in audio | Matched C |
| `0x80049F14` | [setStoredByte](../progress/src/setStoredByte.c "[[setStoredByte]]") |  | Filed in audio | Matched C |
| `0x80049F20` | [setupAudioStreamIfReady](../progress/src/setupAudioStreamIfReady.c "[[setupAudioStreamIfReady]]") |  | Its name | Matched C |
| `0x80049F48` | [releaseAudioStreamIfReady](../progress/src/releaseAudioStreamIfReady.c "[[releaseAudioStreamIfReady]]") |  | Its name | Matched C |
| `0x80049F80` | [copyAudioConfig](../progress/src/copyAudioConfig.c "[[copyAudioConfig]]") |  | Its name | Matched C |
| `0x80049FCC` | [haltAudioForReset](../progress/src/haltAudioForReset.c "[[haltAudioForReset]]") |  | Its name | Matched C |
| `0x80049FF0` | [flushDmaRequestQueue](../progress/src/flushDmaRequestQueue.c "[[flushDmaRequestQueue]]") |  | Filed in audio | Matched C |
| `0x8004A118` | [initDmaQueue](../progress/src/initDmaQueue.c "[[initDmaQueue]]") |  | Filed in audio | Matched C |
| `0x8004A168` | [clearDmaQueueReady](../progress/src/clearDmaQueueReady.c "[[clearDmaQueueReady]]") |  | Filed in audio | Matched C |
| `0x8004A174` | [dmaRomToRam](../progress/src/dmaRomToRam.c "[[dmaRomToRam]]") |  | Filed in audio | Matched C |
| `0x8004A2CC` | [enqueueDmaRequest](../progress/src/enqueueDmaRequest.c "[[enqueueDmaRequest]]") |  | Filed in audio | Matched C |
| `0x8004ABD0` | [initWorkerLockAlt](../progress/src/initWorkerLockAlt.c "[[initWorkerLockAlt]]") |  | Filed in audio | Matched C |
| `0x8004AC24` | [workerLockAcquireInit](../progress/src/workerLockAcquireInit.c "[[workerLockAcquireInit]]") |  | Filed in audio | Matched C |
| `0x8004AC90` | [postWorkerLockAlt](../progress/src/postWorkerLockAlt.c "[[postWorkerLockAlt]]") |  | Filed in audio | Matched C |
| `0x801208D0` | [playSfxIfVolumeSet](../progress/src/playSfxIfVolumeSet.c "[[playSfxIfVolumeSet]]") |  | Its name | Matched C |
| `0x80122484` | [playSfxIfIdle](../progress/src/playSfxIfIdle.c "[[playSfxIfIdle]]") |  | Its name | Matched C |
| `0x801224C8` | [stopObjectSfxVoice](../progress/src/stopObjectSfxVoice.c "[[stopObjectSfxVoice]]") |  | Its name | Matched C |
| `0x80122508` | [sfxFadeOutTask](../progress/src/sfxFadeOutTask.c "[[sfxFadeOutTask]]") |  | Its name | Matched C |
| `0x8012259C` | [playSfxFadeTask](../progress/src/playSfxFadeTask.c "[[playSfxFadeTask]]") |  | Its name | Matched C |
| `0x80122600` | [sfxFadeLoopTask](../progress/src/sfxFadeLoopTask.c "[[sfxFadeLoopTask]]") |  | Its name | Matched C |
| `0x80123E78` | [playVariantSfx](../progress/src/playVariantSfx.c "[[playVariantSfx]]") |  | Its name | Matched C |
| `0x80123EB0` | [playVariantSfxAlt](../progress/src/playVariantSfxAlt.c "[[playVariantSfxAlt]]") |  | Its name | Matched C |
| `0x80123EE8` | [playVariantVoiceSfx](../progress/src/playVariantVoiceSfx.c "[[playVariantVoiceSfx]]") |  | Its name | Matched C |
| `0x80123F20` | [playVariantSfxVolume](../progress/src/playVariantSfxVolume.c "[[playVariantSfxVolume]]") |  | Its name | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8004AD70` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x8004AE90` | [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | libultra | Queues an audio buffer for DMA to the audio interface; returns -1 if the interface is busy. | Its name |
