
byte __fastcall MapObjList_AabbThenOrSlotHit(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_a0 [9];
  undefined4 local_7c [9];
  undefined4 local_58 [6];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 local_14 [15];
  byte local_5;
  
  local_5 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_1c = param_2;
  SegmentCount_Splat3(0);
  uVar7 = 0x3f000000;
  Vec3_StoreSum(param_1 + 3);
  C3Vector_ScaleByFloat(uVar7);
  puVar5 = local_58;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  C3Vector_StoreXYZ(-local_28,-local_24,-local_20);
  Movement_AddVec3InPlace(local_14);
  Movement_AddVec3InPlace(local_14);
  uVar4 = DAT_00ca7da4;
  if ((DAT_00ca7da4 & 1) == 0) goto joined_r0x006ad3d5;
  do {
    uVar4 = 0;
    do {
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        return local_5;
      }
      if (((*(byte *)(uVar4 + 0xd) & 1) == 0) && (local_18 = *(int *)(uVar4 + 0x118), local_18 != 0)
         ) {
        TransformOfAPoint((undefined4 *)(uVar4 + 0xd4));
        C33Matrix_StoreNine(*(undefined4 *)(uVar4 + 0xd4),*(undefined4 *)(uVar4 + 0xd8),
                     *(undefined4 *)(uVar4 + 0xdc),*(undefined4 *)(uVar4 + 0xe4),
                     *(undefined4 *)(uVar4 + 0xe8),*(undefined4 *)(uVar4 + 0xec),
                     *(undefined4 *)(uVar4 + 0xf4),*(undefined4 *)(uVar4 + 0xf8),
                     *(undefined4 *)(uVar4 + 0xfc));
        puVar5 = local_7c;
        puVar6 = local_a0;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        Aabb6_ClearThenAccumOffset18(&local_40);
        Movement_AddVec3InPlace(local_14);
        Movement_AddVec3InPlace(local_14);
        cVar1 = TestAabbOverlap1a0If1d4(&local_40);
        if (cVar1 != '\0') {
          bVar2 = CMapObj_AabbOrHitMaskEe(local_1c,&local_40,uVar4,param_3);
          local_5 = local_5 | bVar2;
        }
      }
      uVar4 = *(uint *)(DAT_00ca7d9c + 4 + uVar4);
      if ((uVar4 & 1) != 0) break;
joined_r0x006ad3d5:
    } while (uVar4 != 0);
  } while( true );
}

