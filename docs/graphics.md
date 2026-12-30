# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| libultra |  | 10: [guFrustumF](../progress/src/guFrustumF.c "[[guFrustumF]]"), [guFrustum](../progress/src/guFrustum.c "[[guFrustum]]"), [guLookAtF](../progress/src/guLookAtF.c "[[guLookAtF]]"), [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]"), … | 3,248 bytes | Its functions |
| libultra handwritten assembly | libultra 2.0K–2.0L | 2: `guMtxIdent`, `guMtxIdentF` | 148 bytes | Its functions |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 1: `guLookAt` | 900 bytes | Its functions |
| libultra C library | libultra 2.0J–2.0L | 1: `osDpGetCounters` | 76 bytes | Its functions |
| libultra handwritten assembly | scheduled MGU fixed-point packer | 1: `guMtxF2L` | 100 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| CI8 · runtime texture | image | 8 | 16,384 bytes | validated | `0x0029BE24` | 0 | A complete runtime graphics task identifies the texture and palette; the pixels uniquely match the ROM and the palette also occurs in it. |
| CI4 · runtime texture | image | 4 | 4,096 bytes | validated | `0x00298B68` | 0 | A complete runtime graphics task identifies the texture and palette; the pixels uniquely match the ROM and the palette also occurs in it. |

## Image sizes

The images above by format and size in pixels.

| Format | Width | Height | Images | Size |
| --- | --- | --- | --- | --- |
| CI8 · runtime texture | 64 | 32 | 8 | 16,384 bytes |
| CI4 · runtime texture | 32 | 32 | 2 | 1,024 bytes |
| CI4 · runtime texture | 64 | 64 | 1 | 2,048 bytes |
| CI4 · runtime texture | 64 | 32 | 1 | 1,024 bytes |

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x800004A0` | [transformQuadVerts](../progress/src/transformQuadVerts.c "[[transformQuadVerts]]") |  | Filed in gfx | Matched C |
| `0x80000580` | [transformAabbCorners](../progress/src/transformAabbCorners.c "[[transformAabbCorners]]") |  | Filed in gfx | Matched C |
| `0x80001BEC` | [setSpriteSequenceFlagBit3](../progress/src/setSpriteSequenceFlagBit3.c "[[setSpriteSequenceFlagBit3]]") |  | Its name | Matched C |
| `0x80001C08` | [clearSpriteSequenceFlag8](../progress/src/clearSpriteSequenceFlag8.c "[[clearSpriteSequenceFlag8]]") |  | Its name | Matched C |
| `0x800075C8` | [waitSpriteFrames](../progress/src/waitSpriteFrames.c "[[waitSpriteFrames]]") |  | Its name | Matched C |
| `0x80007680` | [spawnSpritePair](../progress/src/spawnSpritePair.c "[[spawnSpritePair]]") |  | Its name | Matched C |
| `0x80007758` | [spawnSpriteGroup](../progress/src/spawnSpriteGroup.c "[[spawnSpriteGroup]]") |  | Its name | Matched C |
| `0x80007890` | [runSpriteSequence](../progress/src/runSpriteSequence.c "[[runSpriteSequence]]") |  | Its name | Matched C |
| `0x80008B9C` | [initSpritePairEffect](../progress/src/initSpritePairEffect.c "[[initSpritePairEffect]]") |  | Its name | Matched C |
| `0x80008BE4` | [rebuildCounterSprite](../progress/src/rebuildCounterSprite.c "[[rebuildCounterSprite]]") |  | Its name | Matched C |
| `0x80008C50` | [delaySpriteLayer](../progress/src/delaySpriteLayer.c "[[delaySpriteLayer]]") |  | Its name | Matched C |
| `0x800098D8` | [runSpriteFadeTask](../progress/src/runSpriteFadeTask.c "[[runSpriteFadeTask]]") |  | Its name | Matched C |
| `0x8000A2D8` | [spawnPanelSprites](../progress/src/spawnPanelSprites.c "[[spawnPanelSprites]]") |  | Its name | Matched C |
| `0x8000B0D0` | [resetSpriteState](../progress/src/resetSpriteState.c "[[resetSpriteState]]") |  | Its name | Matched C |
| `0x8000B0FC` | [orSpriteFlags5](../progress/src/orSpriteFlags5.c "[[orSpriteFlags5]]") |  | Its name | Matched C |
| `0x8000B10C` | [clearSpriteFlags5](../progress/src/clearSpriteFlags5.c "[[clearSpriteFlags5]]") |  | Its name | Matched C |
| `0x8000B11C` | [fadeSpriteAlpha](../progress/src/fadeSpriteAlpha.c "[[fadeSpriteAlpha]]") |  | Its name | Matched C |
| `0x8000B13C` | [setSpriteAlphaOpaque](../progress/src/setSpriteAlphaOpaque.c "[[setSpriteAlphaOpaque]]") |  | Its name | Matched C |
| `0x8000B154` | [setSpriteTintRgb](../progress/src/setSpriteTintRgb.c "[[setSpriteTintRgb]]") |  | Its name | Matched C |
| `0x8000B174` | [setSpriteTintGrey](../progress/src/setSpriteTintGrey.c "[[setSpriteTintGrey]]") |  | Its name | Matched C |
| `0x8000B194` | [setSpriteTintDefault](../progress/src/setSpriteTintDefault.c "[[setSpriteTintDefault]]") |  | Its name | Matched C |
| `0x8000B1B4` | [setSpriteTintGreen](../progress/src/setSpriteTintGreen.c "[[setSpriteTintGreen]]") |  | Its name | Matched C |
| `0x8000B1D4` | [setSpriteTintSpecial](../progress/src/setSpriteTintSpecial.c "[[setSpriteTintSpecial]]") |  | Its name | Matched C |
| `0x8000B1F4` | [setSpriteTintBlue](../progress/src/setSpriteTintBlue.c "[[setSpriteTintBlue]]") |  | Its name | Matched C |
| `0x8000B214` | [setSpriteTintTeal](../progress/src/setSpriteTintTeal.c "[[setSpriteTintTeal]]") |  | Its name | Matched C |
| `0x8000B234` | [initCursorSprite](../progress/src/initCursorSprite.c "[[initCursorSprite]]") |  | Its name | Matched C |
| `0x8000B254` | [setSpriteTintRose](../progress/src/setSpriteTintRose.c "[[setSpriteTintRose]]") |  | Its name | Matched C |
| `0x8000B274` | [setSpriteTintDarkTeal](../progress/src/setSpriteTintDarkTeal.c "[[setSpriteTintDarkTeal]]") |  | Its name | Matched C |
| `0x8000B294` | [setSpriteTintMauve](../progress/src/setSpriteTintMauve.c "[[setSpriteTintMauve]]") |  | Its name | Matched C |
| `0x8000B2C0` | [advanceSpriteLayer](../progress/src/advanceSpriteLayer.c "[[advanceSpriteLayer]]") |  | Its name | Matched C |
| `0x8000B310` | [clearSpriteLayer](../progress/src/clearSpriteLayer.c "[[clearSpriteLayer]]") |  | Its name | Matched C |
| `0x8000B330` | [setSpriteLayerHigh](../progress/src/setSpriteLayerHigh.c "[[setSpriteLayerHigh]]") |  | Its name | Matched C |
| `0x8000B350` | [setSpriteDimmed](../progress/src/setSpriteDimmed.c "[[setSpriteDimmed]]") |  | Its name | Matched C |
| `0x8000B360` | [clearSpriteDimmed](../progress/src/clearSpriteDimmed.c "[[clearSpriteDimmed]]") |  | Its name | Matched C |
| `0x8000B370` | [delaySpriteLayerLong](../progress/src/delaySpriteLayerLong.c "[[delaySpriteLayerLong]]") |  | Its name | Matched C |
| `0x8000B4D4` | [drawResourceRequest](../progress/src/drawResourceRequest.c "[[drawResourceRequest]]") |  | Its name | Matched C |
| `0x8000C0F8` | [getJointMatrix](../progress/src/getJointMatrix.c "[[getJointMatrix]]") |  | Filed in gfx | Matched C |
| `0x8000C730` | [uploadTextureFrame](../progress/src/uploadTextureFrame.c "[[uploadTextureFrame]]") |  | Its name | Matched C |
| `0x8000C838` | [setUniformScaleMtx](../progress/src/setUniformScaleMtx.c "[[setUniformScaleMtx]]") |  | Filed in gfx | Matched C |
| `0x8000CCB4` | [countdownTask](../progress/src/countdownTask.c "[[countdownTask]]") |  | Filed in gfx | Matched C |
| `0x8000D3D8` | [spawnMenuSprites](../progress/src/spawnMenuSprites.c "[[spawnMenuSprites]]") |  | Its name | Matched C |
| `0x8000D408` | [spawnTintedMenuSprites](../progress/src/spawnTintedMenuSprites.c "[[spawnTintedMenuSprites]]") |  | Its name | Matched C |
| `0x8000D438` | [spawnMenuSpritesIfMissing](../progress/src/spawnMenuSpritesIfMissing.c "[[spawnMenuSpritesIfMissing]]") |  | Its name | Matched C |
| `0x8000D470` | [spawnTintedMenuSpritesIfMissing](../progress/src/spawnTintedMenuSpritesIfMissing.c "[[spawnTintedMenuSpritesIfMissing]]") |  | Its name | Matched C |
| `0x8000DDFC` | [spawnTextSprites](../progress/src/spawnTextSprites.c "[[spawnTextSprites]]") |  | Its name | Matched C |
| `0x8000E0FC` | [setSpriteSlot](../progress/src/setSpriteSlot.c "[[setSpriteSlot]]") |  | Its name | Matched C |
| `0x8000E25C` | [loadSpriteSet](../progress/src/loadSpriteSet.c "[[loadSpriteSet]]") |  | Its name | Matched C |
| `0x8000E370` | [spawnSpriteList](../progress/src/spawnSpriteList.c "[[spawnSpriteList]]") |  | Its name | Matched C |
| `0x8000E460` | [initSpriteSlots](../progress/src/initSpriteSlots.c "[[initSpriteSlots]]") |  | Its name | Matched C |
| `0x8000EA50` | [setSpriteLayerFromStored](../progress/src/setSpriteLayerFromStored.c "[[setSpriteLayerFromStored]]") |  | Its name | Matched C |
| `0x8000EA78` | [setSpriteLayerOffsetDown](../progress/src/setSpriteLayerOffsetDown.c "[[setSpriteLayerOffsetDown]]") |  | Its name | Matched C |
| `0x80010338` | [setSpriteValueFromGlobal](../progress/src/setSpriteValueFromGlobal.c "[[setSpriteValueFromGlobal]]") |  | Its name | Matched C |
| `0x80010368` | [setSpriteValueFromSecondGlobal](../progress/src/setSpriteValueFromSecondGlobal.c "[[setSpriteValueFromSecondGlobal]]") |  | Its name | Matched C |
| `0x80010398` | [resetSpriteLayerToBase](../progress/src/resetSpriteLayerToBase.c "[[resetSpriteLayerToBase]]") |  | Its name | Matched C |
| `0x800103B8` | [updateSpriteFadeLife](../progress/src/updateSpriteFadeLife.c "[[updateSpriteFadeLife]]") |  | Its name | Matched C |
| `0x8001047C` | [resetSpriteStateAndFlags](../progress/src/resetSpriteStateAndFlags.c "[[resetSpriteStateAndFlags]]") |  | Its name | Matched C |
| `0x80010528` | [clearMenuSprites](../progress/src/clearMenuSprites.c "[[clearMenuSprites]]") |  | Its name | Matched C |
| `0x80012544` | [setSpriteTintGreenAlt](../progress/src/setSpriteTintGreenAlt.c "[[setSpriteTintGreenAlt]]") |  | Its name | Matched C |
| `0x80012564` | [setSpriteTintNeutral](../progress/src/setSpriteTintNeutral.c "[[setSpriteTintNeutral]]") |  | Its name | Matched C |
| `0x80012584` | [setSpriteLayerMid](../progress/src/setSpriteLayerMid.c "[[setSpriteLayerMid]]") |  | Its name | Matched C |
| `0x800125CC` | [updateMenuSpriteSelection](../progress/src/updateMenuSpriteSelection.c "[[updateMenuSpriteSelection]]") |  | Its name | Matched C |
| `0x80012AEC` | [updateMenuSpriteStates](../progress/src/updateMenuSpriteStates.c "[[updateMenuSpriteStates]]") |  | Its name | Matched C |
| `0x800135EC` | [setSpriteDrawCommand](../progress/src/setSpriteDrawCommand.c "[[setSpriteDrawCommand]]") |  | Its name | Matched C |
| `0x800135FC` | [setSpriteDrawCommandPlayer2](../progress/src/setSpriteDrawCommandPlayer2.c "[[setSpriteDrawCommandPlayer2]]") |  | Its name | Matched C |
| `0x8001360C` | [setSpriteDrawCommandPlayer3](../progress/src/setSpriteDrawCommandPlayer3.c "[[setSpriteDrawCommandPlayer3]]") |  | Its name | Matched C |
| `0x8001361C` | [setSpriteDrawCommandPlayer4](../progress/src/setSpriteDrawCommandPlayer4.c "[[setSpriteDrawCommandPlayer4]]") |  | Its name | Matched C |
| `0x8001362C` | [setSpriteDrawCommandAlt](../progress/src/setSpriteDrawCommandAlt.c "[[setSpriteDrawCommandAlt]]") |  | Its name | Matched C |
| `0x8001363C` | [setSpriteDrawCommandAlt2](../progress/src/setSpriteDrawCommandAlt2.c "[[setSpriteDrawCommandAlt2]]") |  | Its name | Matched C |
| `0x80015360` | [fadeSpriteStep](../progress/src/fadeSpriteStep.c "[[fadeSpriteStep]]") |  | Its name | Matched C |
| `0x8001537C` | [setObjectPulseFull](../progress/src/setObjectPulseFull.c "[[setObjectPulseFull]]") |  | Filed in gfx | Matched C |
| `0x80015388` | [clearSpriteLowFlags](../progress/src/clearSpriteLowFlags.c "[[clearSpriteLowFlags]]") |  | Its name | Matched C |
| `0x80015398` | [resetSpriteLayer](../progress/src/resetSpriteLayer.c "[[resetSpriteLayer]]") |  | Its name | Matched C |
| `0x80015434` | [updateSpriteFall](../progress/src/updateSpriteFall.c "[[updateSpriteFall]]") |  | Its name | Matched C |
| `0x80015518` | [updateSpriteBackdrop](../progress/src/updateSpriteBackdrop.c "[[updateSpriteBackdrop]]") |  | Its name | Matched C |
| `0x800155DC` | [advanceSpriteBackdropFade](../progress/src/advanceSpriteBackdropFade.c "[[advanceSpriteBackdropFade]]") |  | Its name | Matched C |
| `0x800156FC` | [updateSpriteRecede](../progress/src/updateSpriteRecede.c "[[updateSpriteRecede]]") |  | Its name | Matched C |
| `0x800157C0` | [fadeSpriteAlphaStep](../progress/src/fadeSpriteAlphaStep.c "[[fadeSpriteAlphaStep]]") |  | Its name | Matched C |
| `0x800157E8` | [fadeSpriteInStep](../progress/src/fadeSpriteInStep.c "[[fadeSpriteInStep]]") |  | Its name | Matched C |
| `0x80015804` | [syncLinkedSprite](../progress/src/syncLinkedSprite.c "[[syncLinkedSprite]]") |  | Its name | Matched C |
| `0x8001591C` | [runFadingSpriteTask](../progress/src/runFadingSpriteTask.c "[[runFadingSpriteTask]]") |  | Its name | Matched C |
| `0x80015A80` | [runBannerSlideTask](../progress/src/runBannerSlideTask.c "[[runBannerSlideTask]]") |  | Filed in gfx | Matched C |
| `0x80015CE0` | [effectFadeTask](../progress/src/effectFadeTask.c "[[effectFadeTask]]") |  | Filed in gfx | Matched C |
| `0x80015DCC` | [runSpriteFadeOutTask](../progress/src/runSpriteFadeOutTask.c "[[runSpriteFadeOutTask]]") |  | Its name | Matched C |
| `0x80015E24` | [hasFlaggedSprite](../progress/src/hasFlaggedSprite.c "[[hasFlaggedSprite]]") |  | Its name | Matched C |
| `0x80015F24` | [slideSpritesMatchingTask](../progress/src/slideSpritesMatchingTask.c "[[slideSpritesMatchingTask]]") |  | Its name | Matched C |
| `0x80015FAC` | [runSpriteSlideTasks](../progress/src/runSpriteSlideTasks.c "[[runSpriteSlideTasks]]") |  | Its name | Matched C |
| `0x8001662C` | [runSpriteGroupStepTask](../progress/src/runSpriteGroupStepTask.c "[[runSpriteGroupStepTask]]") |  | Its name | Matched C |
| `0x80016684` | [scanSpriteListForBackdrop](../progress/src/scanSpriteListForBackdrop.c "[[scanSpriteListForBackdrop]]") |  | Its name | Matched C |
| `0x800166DC` | [settleSpriteFall](../progress/src/settleSpriteFall.c "[[settleSpriteFall]]") |  | Its name | Matched C |
| `0x80016730` | [settleSpritesMatchingTask](../progress/src/settleSpritesMatchingTask.c "[[settleSpritesMatchingTask]]") |  | Its name | Matched C |
| `0x800167B8` | [runSpriteSettleTasks](../progress/src/runSpriteSettleTasks.c "[[runSpriteSettleTasks]]") |  | Its name | Matched C |
| `0x800178AC` | [segmentHitsMesh](../progress/src/segmentHitsMesh.c "[[segmentHitsMesh]]") |  | Its name | Matched C |
| `0x80017C20` | [findMeshFaceHit](../progress/src/findMeshFaceHit.c "[[findMeshFaceHit]]") |  | Its name | Matched C |
| `0x80018784` | [pointInPolygon](../progress/src/pointInPolygon.c "[[pointInPolygon]]") |  | Its name | Matched C |
| `0x80018C1C` | [findEntityMeshHit](../progress/src/findEntityMeshHit.c "[[findEntityMeshHit]]") |  | Its name | Matched C |
| `0x800190D8` | [findPolyEdgeHit](../progress/src/findPolyEdgeHit.c "[[findPolyEdgeHit]]") |  | Its name | Matched C |
| `0x80019900` | [collectEntityMeshHits](../progress/src/collectEntityMeshHits.c "[[collectEntityMeshHits]]") |  | Its name | Matched C |
| `0x8001BE00` | [buildFrameSetupDl](../progress/src/buildFrameSetupDl.c "[[buildFrameSetupDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8001C06C` | [setBackdropGradient](../progress/src/setBackdropGradient.c "[[setBackdropGradient]]") |  | Filed in gfx/dl | Matched C |
| `0x8001C17C` | [appendBackdropDl](../progress/src/appendBackdropDl.c "[[appendBackdropDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8001C920` | [buildBackdropDisplayList](../progress/src/buildBackdropDisplayList.c "[[buildBackdropDisplayList]]") |  | Filed in gfx/dl | Matched C |
| `0x8001CAD0` | [emitIrisScissor](../progress/src/emitIrisScissor.c "[[emitIrisScissor]]") |  | Filed in gfx/dl | Matched C |
| `0x8001CBC0` | [emitIrisWipeDisplayList](../progress/src/emitIrisWipeDisplayList.c "[[emitIrisWipeDisplayList]]") |  | Filed in gfx/dl | Matched C |
| `0x80020630` | [initLightList](../progress/src/initLightList.c "[[initLightList]]") |  | Filed in gfx | Matched C |
| `0x800206B4` | [setAmbientColor](../progress/src/setAmbientColor.c "[[setAmbientColor]]") |  | Filed in gfx | Matched C |
| `0x8002076C` | [stepAmbientColor](../progress/src/stepAmbientColor.c "[[stepAmbientColor]]") |  | Filed in gfx | Matched C |
| `0x8002084C` | [addLightNode](../progress/src/addLightNode.c "[[addLightNode]]") |  | Filed in gfx | Matched C |
| `0x80020894` | [freeLightNode](../progress/src/freeLightNode.c "[[freeLightNode]]") |  | Filed in gfx | Matched C |
| `0x8002090C` | [freeAllLights](../progress/src/freeAllLights.c "[[freeAllLights]]") |  | Filed in gfx | Matched C |
| `0x80020958` | [computePointLighting](../progress/src/computePointLighting.c "[[computePointLighting]]") |  | Filed in gfx | Matched C |
| `0x80020C18` | [sampleLightLevel](../progress/src/sampleLightLevel.c "[[sampleLightLevel]]") |  | Filed in gfx | Matched C |
| `0x80020D04` | [allocLightNode](../progress/src/allocLightNode.c "[[allocLightNode]]") |  | Filed in gfx | Matched C |
| `0x80020D28` | [lightNodeIndex](../progress/src/lightNodeIndex.c "[[lightNodeIndex]]") |  | Filed in gfx | Matched C |
| `0x80020D3C` | [lightPoolEntry](../progress/src/lightPoolEntry.c "[[lightPoolEntry]]") |  | Filed in gfx | Matched C |
| `0x80021554` | [drawObjectList](../progress/src/drawObjectList.c "[[drawObjectList]]") |  | Its name | Matched C |
| `0x80021AB0` | [allocSpriteSlot](../progress/src/allocSpriteSlot.c "[[allocSpriteSlot]]") |  | Its name | Matched C |
| `0x80021BEC` | [setSpriteLayer](../progress/src/setSpriteLayer.c "[[setSpriteLayer]]") |  | Its name | Matched C |
| `0x80021C0C` | [freeSprite](../progress/src/freeSprite.c "[[freeSprite]]") |  | Its name | Matched C |
| `0x80021CB4` | [freeObjectsById](../progress/src/freeObjectsById.c "[[freeObjectsById]]") |  | Filed in gfx | Matched C |
| `0x80021D18` | [freeSpritesByGroup](../progress/src/freeSpritesByGroup.c "[[freeSpritesByGroup]]") |  | Its name | Matched C |
| `0x80021D80` | [freeSpritesInGroupExcept](../progress/src/freeSpritesInGroupExcept.c "[[freeSpritesInGroupExcept]]") |  | Its name | Matched C |
| `0x80021DFC` | [freeSpriteList](../progress/src/freeSpriteList.c "[[freeSpriteList]]") |  | Its name | Matched C |
| `0x80021E40` | [spawnSpriteFull](../progress/src/spawnSpriteFull.c "[[spawnSpriteFull]]") |  | Its name | Matched C |
| `0x80021F10` | [spawnSpritePos](../progress/src/spawnSpritePos.c "[[spawnSpritePos]]") |  | Its name | Matched C |
| `0x80022010` | [forEachSprite](../progress/src/forEachSprite.c "[[forEachSprite]]") |  | Its name | Matched C |
| `0x80022070` | [hasSpriteWithId](../progress/src/hasSpriteWithId.c "[[hasSpriteWithId]]") |  | Its name | Matched C |
| `0x800220A4` | [applyToSpritesInGroup](../progress/src/applyToSpritesInGroup.c "[[applyToSpritesInGroup]]") |  | Its name | Matched C |
| `0x80022128` | [applyToSpriteGroup](../progress/src/applyToSpriteGroup.c "[[applyToSpriteGroup]]") |  | Its name | Matched C |
| `0x800221C0` | [sortSpriteList](../progress/src/sortSpriteList.c "[[sortSpriteList]]") |  | Its name | Matched C |
| `0x80022278` | [stepSpriteScripts](../progress/src/stepSpriteScripts.c "[[stepSpriteScripts]]") |  | Its name | Matched C |
| `0x80022370` | [runSpriteCallbacks](../progress/src/runSpriteCallbacks.c "[[runSpriteCallbacks]]") |  | Its name | Matched C |
| `0x800223CC` | [updateSpriteList](../progress/src/updateSpriteList.c "[[updateSpriteList]]") |  | Its name | Matched C |
| `0x800224C0` | [runSpriteFrameLoop](../progress/src/runSpriteFrameLoop.c "[[runSpriteFrameLoop]]") |  | Its name | Matched C |
| `0x80023060` | [buildLookAtMatrix](../progress/src/buildLookAtMatrix.c "[[buildLookAtMatrix]]") |  | Calls guLookAtF | Matched C |
| `0x80028EC0` | [queueTextureRequestEntry](../progress/src/queueTextureRequestEntry.c "[[queueTextureRequestEntry]]") |  | Its name | Matched C |
| `0x80028F04` | [decodeTextureBlocks](../progress/src/decodeTextureBlocks.c "[[decodeTextureBlocks]]") |  | Its name | Matched C |
| `0x80029CA0` | [bootGameSystems](../progress/src/bootGameSystems.c "[[bootGameSystems]]") |  | Calls osViSetEvent | Matched C |
| `0x80029FFC` | [beginDisplayList](../progress/src/beginDisplayList.c "[[beginDisplayList]]") |  | Filed in gfx | Matched C |
| `0x8002A060` | [finishDisplayList](../progress/src/finishDisplayList.c "[[finishDisplayList]]") |  | Filed in gfx | Matched C |
| `0x8002A394` | [waitForPendingFrame](../progress/src/waitForPendingFrame.c "[[waitForPendingFrame]]") |  | Filed in gfx | Matched C |
| `0x8002A3E4` | [waitForVsyncFrames](../progress/src/waitForVsyncFrames.c "[[waitForVsyncFrames]]") |  | Filed in gfx | Matched C |
| `0x8002A448` | [setSceneParams](../progress/src/setSceneParams.c "[[setSceneParams]]") |  | Filed in gfx | Matched C |
| `0x8002A628` | [bootSystem](../progress/src/bootSystem.c "[[bootSystem]]") |  | Calls osViBlack, osViSetMode, osViSwapBuffer | Matched C |
| `0x8002A81C` | [runGfxMessageLoop](../progress/src/runGfxMessageLoop.c "[[runGfxMessageLoop]]") |  | Its name | Matched C |
| `0x8002A8D4` | [requestGfxPump](../progress/src/requestGfxPump.c "[[requestGfxPump]]") |  | Its name | Matched C |
| `0x8002A900` | [pollGfxTask](../progress/src/pollGfxTask.c "[[pollGfxTask]]") |  | Its name | Matched C |
| `0x8002ABF0` | [finishFrame](../progress/src/finishFrame.c "[[finishFrame]]") |  | Filed in gfx | Matched C |
| `0x8002ADA0` | [handleVideoRetrace](../progress/src/handleVideoRetrace.c "[[handleVideoRetrace]]") |  | Filed in gfx | Matched C |
| `0x8002AEBC` | [pumpGfxTaskQueue](../progress/src/pumpGfxTaskQueue.c "[[pumpGfxTaskQueue]]") |  | Its name | Matched C |
| `0x8002B118` | [haltDisplayForReset](../progress/src/haltDisplayForReset.c "[[haltDisplayForReset]]") |  | Filed in gfx | Matched C |
| `0x8002B1A8` | [startGfxTask](../progress/src/startGfxTask.c "[[startGfxTask]]") |  | Its name | Matched C |
| `0x8002B1E0` | [acquireDisplayListBuffer](../progress/src/acquireDisplayListBuffer.c "[[acquireDisplayListBuffer]]") |  | Filed in gfx | Matched C |
| `0x8002B380` | [setGfxPumpParam](../progress/src/setGfxPumpParam.c "[[setGfxPumpParam]]") |  | Its name | Matched C |
| `0x8002B548` | [setBackdropDepth](../progress/src/setBackdropDepth.c "[[setBackdropDepth]]") |  | Filed in gfx | Matched C |
| `0x8002B960` | [initScriptState](../progress/src/initScriptState.c "[[initScriptState]]") |  | Calls guMtxIdent | Matched C |
| `0x8002B9DC` | [initBackdropTaskSlot](../progress/src/initBackdropTaskSlot.c "[[initBackdropTaskSlot]]") |  | Filed in gfx | Matched C |
| `0x8002BA30` | [releaseBackdropTaskSlot](../progress/src/releaseBackdropTaskSlot.c "[[releaseBackdropTaskSlot]]") |  | Filed in gfx | Matched C |
| `0x8002BA84` | [drawBackdropTask](../progress/src/drawBackdropTask.c "[[drawBackdropTask]]") |  | Its name | Matched C |
| `0x8002C740` | [emitModelDrawList](../progress/src/emitModelDrawList.c "[[emitModelDrawList]]") |  | Its name | Matched C |
| `0x8002C9A4` | [enableBackdrop](../progress/src/enableBackdrop.c "[[enableBackdrop]]") |  | Filed in gfx | Matched C |
| `0x8002C9B8` | [disableBackdrop](../progress/src/disableBackdrop.c "[[disableBackdrop]]") |  | Filed in gfx | Matched C |
| `0x8002C9C8` | [isBackdropEnabled](../progress/src/isBackdropEnabled.c "[[isBackdropEnabled]]") |  | Filed in gfx | Matched C |
| `0x8002CAE4` | [buildRenderDisplayList](../progress/src/buildRenderDisplayList.c "[[buildRenderDisplayList]]") |  | Its name | Matched C |
| `0x8002D590` | [drawModelPass](../progress/src/drawModelPass.c "[[drawModelPass]]") |  | Its name | Matched C |
| `0x8002D800` | [findMeshPolyOfType](../progress/src/findMeshPolyOfType.c "[[findMeshPolyOfType]]") |  | Its name | Matched C |
| `0x8002D8D0` | [readTextureTableEntry](../progress/src/readTextureTableEntry.c "[[readTextureTableEntry]]") |  | Its name | Matched C |
| `0x8002D924` | [emitTriangleCmds](../progress/src/emitTriangleCmds.c "[[emitTriangleCmds]]") |  | Filed in gfx | Matched C |
| `0x8002DB7C` | [buildQuadPackets](../progress/src/buildQuadPackets.c "[[buildQuadPackets]]") |  | Filed in gfx | Matched C |
| `0x8002DE48` | [emitTriDisplayList](../progress/src/emitTriDisplayList.c "[[emitTriDisplayList]]") |  | Filed in gfx | Matched C |
| `0x8002E10C` | [buildQuadDisplayList](../progress/src/buildQuadDisplayList.c "[[buildQuadDisplayList]]") |  | Filed in gfx | Matched C |
| `0x8002E404` | [emitTexturedTriangle](../progress/src/emitTexturedTriangle.c "[[emitTexturedTriangle]]") |  | Filed in gfx | Matched C |
| `0x8002E8C0` | [emitTexturedQuad](../progress/src/emitTexturedQuad.c "[[emitTexturedQuad]]") |  | Filed in gfx | Matched C |
| `0x8002EDF0` | [emitShadedTriangle](../progress/src/emitShadedTriangle.c "[[emitShadedTriangle]]") |  | Filed in gfx | Matched C |
| `0x8002F278` | [emitShadedQuad](../progress/src/emitShadedQuad.c "[[emitShadedQuad]]") |  | Filed in gfx/dl | Matched C |
| `0x8002F734` | [gfxSetRenderMode](../progress/src/gfxSetRenderMode.c "[[gfxSetRenderMode]]") |  | Its name | Matched C |
| `0x8002F7C0` | [projectToBackdrop](../progress/src/projectToBackdrop.c "[[projectToBackdrop]]") |  | Filed in gfx/dl | Matched C |
| `0x8002F874` | [transformVec3sByMatrix](../progress/src/transformVec3sByMatrix.c "[[transformVec3sByMatrix]]") |  | Filed in gfx | Matched C |
| `0x8002F8F0` | [transformVtxByMatrix](../progress/src/transformVtxByMatrix.c "[[transformVtxByMatrix]]") |  | Filed in gfx | Matched C |
| `0x8002F96C` | [transformMeshVertices](../progress/src/transformMeshVertices.c "[[transformMeshVertices]]") |  | Its name | Matched C |
| `0x8002FA64` | [transformMeshVerticesS16](../progress/src/transformMeshVerticesS16.c "[[transformMeshVerticesS16]]") |  | Its name | Matched C |
| `0x8002FB5C` | [transformVec3sX](../progress/src/transformVec3sX.c "[[transformVec3sX]]") |  | Filed in gfx | Matched C |
| `0x8002FBE4` | [transformVertexXs](../progress/src/transformVertexXs.c "[[transformVertexXs]]") |  | Filed in gfx | Matched C |
| `0x8002FC78` | [transformIndexedVec3s](../progress/src/transformIndexedVec3s.c "[[transformIndexedVec3s]]") |  | Filed in gfx | Matched C |
| `0x8002FD38` | [transformIndexedS16Vecs](../progress/src/transformIndexedS16Vecs.c "[[transformIndexedS16Vecs]]") |  | Filed in gfx | Matched C |
| `0x800309F4` | [emitTextureLoadCommands](../progress/src/emitTextureLoadCommands.c "[[emitTextureLoadCommands]]") |  | Its name | Matched C |
| `0x80031334` | [buildChunkDisplayList](../progress/src/buildChunkDisplayList.c "[[buildChunkDisplayList]]") |  | Filed in gfx/dl | Matched C |
| `0x800313E0` | [pack4bppInPlace](../progress/src/pack4bppInPlace.c "[[pack4bppInPlace]]") |  | Filed in gfx | Matched C |
| `0x80031460` | [initSpriteSystem](../progress/src/initSpriteSystem.c "[[initSpriteSystem]]") |  | Its name | Matched C |
| `0x800315F8` | [drawSpriteTask](../progress/src/drawSpriteTask.c "[[drawSpriteTask]]") |  | Its name | Matched C |
| `0x80032314` | [isImageOverTileLimit](../progress/src/isImageOverTileLimit.c "[[isImageOverTileLimit]]") |  | Filed in gfx/dl | Matched C |
| `0x80032364` | [buildTiledSpriteDisplayList](../progress/src/buildTiledSpriteDisplayList.c "[[buildTiledSpriteDisplayList]]") |  | Its name | Matched C |
| `0x8004D850` | [getActiveViFramebuffer](../progress/src/getActiveViFramebuffer.c "[[getActiveViFramebuffer]]") |  | Its name | Matched C |
| `0x8011FDA0` | [spawnScaledHudSprite](../progress/src/spawnScaledHudSprite.c "[[spawnScaledHudSprite]]") |  | Its name | Matched C |
| `0x8011FDF4` | [spawnScaledSprite](../progress/src/spawnScaledSprite.c "[[spawnScaledSprite]]") |  | Its name | Matched C |
| `0x80120644` | [findFreeSpriteSlot](../progress/src/findFreeSpriteSlot.c "[[findFreeSpriteSlot]]") |  | Its name | Matched C |
| `0x8012073C` | [acquireDefaultSpriteSlot](../progress/src/acquireDefaultSpriteSlot.c "[[acquireDefaultSpriteSlot]]") |  | Its name | Matched C |
| `0x80121B10` | [spawnBottomRightSprite](../progress/src/spawnBottomRightSprite.c "[[spawnBottomRightSprite]]") |  | Its name | Matched C |
| `0x80122F24` | [updateCounterSprite](../progress/src/updateCounterSprite.c "[[updateCounterSprite]]") |  | Its name | Matched C |
| `0x80122F74` | [resetCdSpriteGroup](../progress/src/resetCdSpriteGroup.c "[[resetCdSpriteGroup]]") |  | Its name | Matched C |
| `0x80122FF4` | [initMenuSprites](../progress/src/initMenuSprites.c "[[initMenuSprites]]") |  | Its name | Matched C |
| `0x80126FA8` | [runTripleSpriteSequence](../progress/src/runTripleSpriteSequence.c "[[runTripleSpriteSequence]]") |  | Its name | Matched C |
| `0x80127944` | [setSpriteLayerAboveMid](../progress/src/setSpriteLayerAboveMid.c "[[setSpriteLayerAboveMid]]") |  | Its name | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8004B8C0` | [guFrustumF](../progress/src/guFrustumF.c "[[guFrustumF]]") | libultra | Builds a floating-point perspective projection matrix from frustum bounds. | Its name |
| `0x8004B9F0` | [guFrustum](../progress/src/guFrustum.c "[[guFrustum]]") | libultra | Builds a fixed-point perspective projection matrix from frustum bounds. | Its name |
| `0x8004BB40` | [guLookAtF](../progress/src/guLookAtF.c "[[guLookAtF]]") | libultra | Builds a floating-point viewing matrix from an eye position, look-at point and up vector. | Its name |
| `0x8004BEC0` | `guLookAt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8004C9E0` | `osDpGetCounters` | libultra C library | Reads the RDP clock, command buffer busy, pipe busy and TMEM load counters into an array. | Exact bytes |
| `0x8004DBD0` | [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]") | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x8004DC30` | [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]") | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x8004DC80` | [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x8004DDF0` | [osViSwapBuffer](../progress/src/osViSwapBuffer.c "[[osViSwapBuffer]]") | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8004DE40` | [\_\_osViSwapContext](../progress/src/__osViSwapContext.c "[[__osViSwapContext]]") | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x8004E150` | [osViBlack](../progress/src/osViBlack.c "[[osViBlack]]") | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x8004E1C0` | `guMtxIdent` | libultra handwritten assembly | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x8004E220` | `guMtxIdentF` | libultra handwritten assembly | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x8004E280` | `guMtxF2L` | libultra handwritten assembly | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80052A20` | [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]") | libultra | Initialises the video interface's contexts and default mode. | Its name |
