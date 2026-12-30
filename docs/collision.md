# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no collision format.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80000888` | [collectOverlapSlots](../progress/src/collectOverlapSlots.c "[[collectOverlapSlots]]") |  | Filed in collision | Matched C |
| `0x80004420` | [entityOverlapsBox](../progress/src/entityOverlapsBox.c "[[entityOverlapsBox]]") |  | Filed in collision | Matched C |
| `0x8000457C` | [boxesOverlap](../progress/src/boxesOverlap.c "[[boxesOverlap]]") |  | Filed in collision | Matched C |
| `0x8000B718` | [isObjectBoxVisible](../progress/src/isObjectBoxVisible.c "[[isObjectBoxVisible]]") |  | Filed in collision | Matched C |
| `0x8000B744` | [isBoxListedAndVisible](../progress/src/isBoxListedAndVisible.c "[[isBoxListedAndVisible]]") |  | Filed in collision | Matched C |
| `0x80016E90` | [transformBoxAabb](../progress/src/transformBoxAabb.c "[[transformBoxAabb]]") |  | Filed in collision | Matched C |
| `0x800170C8` | [spheresOverlap](../progress/src/spheresOverlap.c "[[spheresOverlap]]") |  | Filed in collision | Matched C |
| `0x8001719C` | [aabbOverlaps](../progress/src/aabbOverlaps.c "[[aabbOverlaps]]") |  | Filed in collision | Matched C |
| `0x8001723C` | [pointInBox](../progress/src/pointInBox.c "[[pointInBox]]") |  | Filed in collision | Matched C |
| `0x800172D0` | [checkPointAgainstFacePlanes](../progress/src/checkPointAgainstFacePlanes.c "[[checkPointAgainstFacePlanes]]") |  | Filed in collision | Matched C |
| `0x80017450` | [segmentIntersectXZ](../progress/src/segmentIntersectXZ.c "[[segmentIntersectXZ]]") |  | Its name | Matched C |
| `0x80017620` | [intersectSegmentPlane](../progress/src/intersectSegmentPlane.c "[[intersectSegmentPlane]]") |  | Its name | Matched C |
| `0x800178AC` | [segmentHitsMesh](../progress/src/segmentHitsMesh.c "[[segmentHitsMesh]]") |  | Filed in collision | Matched C |
| `0x80017C20` | [findMeshFaceHit](../progress/src/findMeshFaceHit.c "[[findMeshFaceHit]]") |  | Filed in collision | Matched C |
| `0x80018020` | [probeWallCollision](../progress/src/probeWallCollision.c "[[probeWallCollision]]") |  | Its name | Matched C |
| `0x80018674` | [transformBoxToLocal](../progress/src/transformBoxToLocal.c "[[transformBoxToLocal]]") |  | Filed in collision | Matched C |
| `0x800186D8` | [transformBoxToWorld](../progress/src/transformBoxToWorld.c "[[transformBoxToWorld]]") |  | Filed in collision | Matched C |
| `0x8001873C` | [pointPlaneDistance](../progress/src/pointPlaneDistance.c "[[pointPlaneDistance]]") |  | Filed in collision | Matched C |
| `0x80018784` | [pointInPolygon](../progress/src/pointInPolygon.c "[[pointInPolygon]]") |  | Filed in collision | Matched C |
| `0x80018990` | [segmentHitsEntity](../progress/src/segmentHitsEntity.c "[[segmentHitsEntity]]") |  | Filed in collision | Matched C |
| `0x80018C1C` | [findEntityMeshHit](../progress/src/findEntityMeshHit.c "[[findEntityMeshHit]]") |  | Filed in collision | Matched C |
| `0x80018E20` | [findTopSurfaceHit](../progress/src/findTopSurfaceHit.c "[[findTopSurfaceHit]]") |  | Filed in collision | Matched C |
| `0x800190D8` | [findPolyEdgeHit](../progress/src/findPolyEdgeHit.c "[[findPolyEdgeHit]]") |  | Filed in collision | Matched C |
| `0x800192B0` | [traceEntityCollision](../progress/src/traceEntityCollision.c "[[traceEntityCollision]]") |  | Its name | Matched C |
| `0x800195C0` | [sweepEntityAgainstSectors](../progress/src/sweepEntityAgainstSectors.c "[[sweepEntityAgainstSectors]]") |  | Filed in collision | Matched C |
| `0x80019900` | [collectEntityMeshHits](../progress/src/collectEntityMeshHits.c "[[collectEntityMeshHits]]") |  | Filed in collision | Matched C |
| `0x8001E670` | [boxVisibleWithDepth](../progress/src/boxVisibleWithDepth.c "[[boxVisibleWithDepth]]") |  | Filed in collision | Matched C |
| `0x80121D9C` | [resolveProjectileCollision](../progress/src/resolveProjectileCollision.c "[[resolveProjectileCollision]]") |  | Its name | Matched C |
| `0x801239A0` | [updateLinkedActorContacts](../progress/src/updateLinkedActorContacts.c "[[updateLinkedActorContacts]]") |  | Filed in collision | Matched C |
