
void __fastcall CMapLight_LinkMapObjSlotsInAabb(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 local_a4 [9];
  undefined4 local_80 [9];
  undefined4 local_5c [6];
  undefined1 local_44 [24];
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  undefined1 local_1c [12];
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = param_1;
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  uVar10 = 0x3f000000;
  Vec3_StoreSum(param_1 + 0x50);
  C3Vector_ScaleByFloat(uVar10);
  puVar8 = (undefined4 *)(param_1 + 0x44);
  puVar9 = local_5c;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  C3Vector_StoreXYZ(-local_2c,-local_28,-local_24);
  Movement_AddVec3InPlace(local_1c);
  Movement_AddVec3InPlace(local_1c);
  if (((DAT_00ca7da4 & 1) == 0) && (DAT_00ca7da4 != 0)) {
    local_8 = DAT_00ca7da4;
  }
  else {
    local_8 = 0;
  }
  while ((uVar7 = local_8, (local_8 & 1) == 0 && (local_8 != 0))) {
    cVar2 = Vec3_AllStrictlyLess();
    if ((cVar2 != '\0') && (cVar2 = Vec3_AllLeq(), cVar2 != '\0')) {
      TransformOfAPoint((undefined4 *)(uVar7 + 0xd4));
      C33Matrix_StoreNine(*(undefined4 *)(uVar7 + 0xd4),*(undefined4 *)(uVar7 + 0xd8),
                   *(undefined4 *)(uVar7 + 0xdc),*(undefined4 *)(uVar7 + 0xe4),
                   *(undefined4 *)(uVar7 + 0xe8),*(undefined4 *)(uVar7 + 0xec),
                   *(undefined4 *)(uVar7 + 0xf4),*(undefined4 *)(uVar7 + 0xf8),
                   *(undefined4 *)(uVar7 + 0xfc));
      puVar8 = local_80;
      puVar9 = local_a4;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      Aabb6_ClearThenAccumOffset18(local_44);
      Movement_AddVec3InPlace(local_1c);
      Movement_AddVec3InPlace(local_1c);
      local_20 = *(int *)(uVar7 + 0x118);
      if ((local_20 != 0) && (cVar2 = TestAabbOverlap1a0If1d4(local_44), cVar2 != '\0')) {
        local_c = *(uint *)(uVar7 + 0x138);
        if (((local_c & 1) != 0) || (local_c == 0)) {
          local_c = 0;
        }
        while ((uVar6 = local_c, uVar7 = local_8, (local_c & 1) == 0 && (local_c != 0))) {
          iVar5 = *(int *)(local_c + 4);
          if (((*(byte *)(iVar5 + 0xc) & 2) == 0) &&
             (cVar2 = MapObj_SlotAabbOverlapIf164(local_44,*(undefined4 *)(iVar5 + 0x7c),1), cVar2 != '\0')) {
            iVar3 = MapObj_AllocNodeInc0eLink1c();
            *(int *)(iVar3 + 8) = iVar5;
            piVar4 = (int *)ReturnBasePlusArgOrPlus4(iVar3);
            if (*piVar4 != 0) {
              CMapLight_UnlinkNode();
            }
            iVar1 = *(int *)(iVar5 + 0xc4);
            *piVar4 = iVar1;
            piVar4[1] = *(int *)(iVar1 + 4);
            *(int *)(iVar1 + 4) = iVar3;
            *(int **)(iVar5 + 0xc4) = piVar4;
            OrFlag1OnNodeAndTwoChildLists();
            uVar6 = local_c;
          }
          local_c = *(uint *)(*(int *)(local_8 + 0x130) + uVar6 + 4);
        }
      }
    }
    local_8 = *(uint *)(DAT_00ca7d9c + 4 + uVar7);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
  }
  return;
}

