
undefined4 __fastcall
Vec3_StoreSum_2(undefined4 *param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_a8 [9];
  undefined4 local_84 [9];
  undefined4 local_60 [6];
  undefined1 local_48 [24];
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [12];
  int local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 *local_8;
  
  local_10 = param_2;
  local_8 = param_1;
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  uVar6 = 0x3f000000;
  Vec3_StoreSum(param_1 + 3);
  C3Vector_ScaleByFloat(uVar6);
  puVar4 = local_60;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  C3Vector_StoreXYZ(-local_30,-local_2c,-local_28);
  Movement_AddVec3InPlace(local_20);
  Movement_AddVec3InPlace(local_20);
  uVar3 = DAT_00ca7da4;
  if ((DAT_00ca7da4 & 1) == 0) goto joined_r0x006aab49;
  do {
    uVar3 = 0;
    do {
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        return 1;
      }
      if (((((*(byte *)(uVar3 + 0xd) & 1) == 0) &&
           (local_14 = *(int *)(uVar3 + 0x118), local_14 != 0)) &&
          (cVar1 = Vec3_AllStrictlyLess(), cVar1 != '\0')) && (cVar1 = Vec3_AllLeq(), cVar1 != '\0')) {
        if (((*(char *)(local_14 + 0x1d4) == '\0') || ((*(uint *)(uVar3 + 0x138) & 1) != 0)) ||
           (*(uint *)(uVar3 + 0x138) == 0)) {
          return 0;
        }
        TransformOfAPoint((undefined4 *)(uVar3 + 0xd4));
        C33Matrix_StoreNine(*(undefined4 *)(uVar3 + 0xd4),*(undefined4 *)(uVar3 + 0xd8),
                     *(undefined4 *)(uVar3 + 0xdc),*(undefined4 *)(uVar3 + 0xe4),
                     *(undefined4 *)(uVar3 + 0xe8),*(undefined4 *)(uVar3 + 0xec),
                     *(undefined4 *)(uVar3 + 0xf4),*(undefined4 *)(uVar3 + 0xf8),
                     *(undefined4 *)(uVar3 + 0xfc));
        puVar4 = local_84;
        puVar5 = local_a8;
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        Aabb6_ClearThenAccumOffset18(local_48);
        Movement_AddVec3InPlace(local_20);
        Movement_AddVec3InPlace(local_20);
        cVar1 = TestAabbOverlap1a0If1d4(local_48);
        if (cVar1 != '\0') {
          if ((param_3 & 0xf0) != 0) {
            DAT_00c63258 = 0;
            DAT_00c5a474 = 0;
            DAT_00c63260 = 0;
            DAT_00c7b378 = 0;
            DAT_00c63190 = 0;
            CMapObj_AabbOrHitMaskEe(local_24,local_48,uVar3,param_3);
            Facet_AppendGlobalTriPlanes(*(undefined4 *)(uVar3 + 0x158),*(undefined4 *)(uVar3 + 0x15c));
            if (param_4 != (uint *)0x0) {
              *param_4 = *param_4 | DAT_00c63258;
            }
          }
          if ((param_3 & 0xf0000) != 0) {
            CMapObj_AabbOrSlotHitBcb0(local_10,local_48,uVar3,param_3);
          }
        }
        local_c = *(uint *)(uVar3 + 0x138);
        if (((local_c & 1) != 0) || (local_c == 0)) {
          local_c = 0;
        }
        for (; ((local_c & 1) == 0 && (local_c != 0));
            local_c = *(uint *)(*(int *)(uVar3 + 0x130) + local_c + 4)) {
          iVar2 = *(int *)(local_c + 4);
          cVar1 = Vec3_AllStrictlyLess();
          if ((cVar1 != '\0') && (cVar1 = Vec3_AllLeq(), cVar1 != '\0')) {
            cVar1 = Return1f4SlotByte164If1d4(*(undefined4 *)(iVar2 + 0x7c));
            if (cVar1 == '\0') {
              return 0;
            }
            if (((param_3 & 0xf0000f) != 0) && (iVar2 = MapObjSlots_CollectBoundTrisIfAabb(local_10,param_3), iVar2 == 0))
            {
              return 0;
            }
            if ((param_3 & 0xf00000) != 0) {
              CallbackC91f54_CollectBoundTrisIfAabb(local_10,param_3);
            }
          }
        }
      }
      iVar2 = TSExplicitList_CMapObjDef_ResolveLink(uVar3);
      uVar3 = *(uint *)(iVar2 + 4);
      if ((uVar3 & 1) != 0) break;
joined_r0x006aab49:
    } while (uVar3 != 0);
  } while( true );
}

