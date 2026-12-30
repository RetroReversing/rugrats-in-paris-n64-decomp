# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| Consecutive speech clips | audio | 24 | 3,894,632 bytes | validated | `0x00ECEDD8` | 0 |
| Text candidates | strings | 82 | 1,670,608 bytes | tentative | `0x0007805C` | 0 |
| CI8 · runtime texture | image | 8 | 16,384 bytes | validated | `0x0029BE24` | 0 |
| Text candidates | strings | 844 | 13,475 bytes | recorded | `0x00062830` | 21: [atan2](../progress/src/atan2.c "[[atan2]]"), [checkHeapBlockGuards](../progress/src/checkHeapBlockGuards.c "[[checkHeapBlockGuards]]"), [convertNumberToDigits](../progress/src/convertNumberToDigits.c "[[convertNumberToDigits]]"), [debugPrintHeapRegion](../progress/src/debugPrintHeapRegion.c "[[debugPrintHeapRegion]]"), [finishDisplayList](../progress/src/finishDisplayList.c "[[finishDisplayList]]"), … |
| MusyX sample directory | audio | 2 | 12,320 bytes | validated | `0x00D3ED10` | 0 |
| CI4 · runtime texture | image | 4 | 4,096 bytes | validated | `0x00298B68` | 0 |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| unknown | 1,860 | 13,534,769 bytes | 37: [advanceRacerRow](../progress/src/advanceRacerRow.c "[[advanceRacerRow]]"), [animateMenuCursor](../progress/src/animateMenuCursor.c "[[animateMenuCursor]]"), [claimFreeSlotIndex](../progress/src/claimFreeSlotIndex.c "[[claimFreeSlotIndex]]"), [claimOverlappingEffect](../progress/src/claimOverlappingEffect.c "[[claimOverlappingEffect]]"), [claimSteerOverlapEffect](../progress/src/claimSteerOverlapEffect.c "[[claimSteerOverlapEffect]]"), … |
| strings | 926 | 1,684,083 bytes | 21: [atan2](../progress/src/atan2.c "[[atan2]]"), [checkHeapBlockGuards](../progress/src/checkHeapBlockGuards.c "[[checkHeapBlockGuards]]"), [convertNumberToDigits](../progress/src/convertNumberToDigits.c "[[convertNumberToDigits]]"), [debugPrintHeapRegion](../progress/src/debugPrintHeapRegion.c "[[debugPrintHeapRegion]]"), [finishDisplayList](../progress/src/finishDisplayList.c "[[finishDisplayList]]"), … |
| audio | 26 | 1,045,180 bytes | 0 |
| code | 1,717 | 424,556 bytes | 1,233: [\_\_osCheckId](../progress/src/__osCheckId.c "[[__osCheckId]]"), [\_\_osCheckPackId](../progress/src/__osCheckPackId.c "[[__osCheckPackId]]"), [\_\_osContAddressCrc](../progress/src/__osContAddressCrc.c "[[__osContAddressCrc]]"), [\_\_osContDataCrc](../progress/src/__osContDataCrc.c "[[__osContDataCrc]]"), `__osContRamRead`, … |
| data | 635 | 56,950 bytes | 381: `__osContRamRead`, `__osContRamWrite`, [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]"), `__osDisableInt`, `__osDispatchThread`, … |
| image | 12 | 20,480 bytes | 0 |
| padding | 793 | 7,101 bytes | 1: `func_800284C4` |
| rom header | 31 | 4,096 bytes | 0 |
| repeated bytes | 1 | 1 bytes | 0 |
