
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
MapObjList_RecordHitAndLinkA8OrB4(int param_1,uint *param_2,int *param_3,undefined4 param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_88 [12];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint *local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  uint local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  uint local_8;
  
  local_28 = *(float *)(param_1 + 0x5c);
  local_24 = *(float *)(param_1 + 0x60);
  local_20 = *(float *)(param_1 + 100);
  local_38 = *(float *)(param_1 + 0x5c);
  local_30 = *(float *)(param_1 + 100) - _DAT_008022cc;
  local_34 = *(float *)(param_1 + 0x60);
  local_c = 1.0;
  local_10 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_4c = param_2;
  local_1c = param_1;
  SegmentCount_Splat3(0);
  local_8 = DAT_00ca7da4;
  do {
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      return local_10;
    }
    local_2c = *(int *)(local_8 + 0x118);
    if ((local_2c != 0) && (*(char *)(local_2c + 0x1d4) != '\0')) {
      iVar1 = local_8 + 0xd4;
      Aabb6_DupPoint30ThenAccum20(&local_7c);
      cVar3 = TestAabbOverlap1a0If1d4(&local_7c);
      if (cVar3 != '\0') {
        TransformOfAPoint(iVar1);
        TransformOfAPoint(iVar1);
        local_18 = *(uint *)(local_8 + 0x138);
        if (((local_18 & 1) != 0) || (local_18 == 0)) {
          local_18 = 0;
        }
        for (; ((local_18 & 1) == 0 && (local_18 != 0));
            local_18 = *(uint *)(*(int *)(local_8 + 0x130) + local_18 + 4)) {
          iVar1 = *(int *)(local_18 + 4);
          cVar3 = MapObj_SlotAabbOverlapIf164(&local_7c,*(undefined4 *)(iVar1 + 0x7c),1);
          if (((cVar3 != '\0') &&
              (local_14 = (float)Collide_RecordIfEnabled(*(undefined4 *)(iVar1 + 0x7c),0), local_14 != 0.0)) &&
             ((cVar3 = CMapObj_QuerySlotConst86(&local_7c,*(undefined4 *)(iVar1 + 0x7c)), cVar3 != '\0' ||
              (cVar3 = CMapObj_SegQueryConst86(&local_44,local_88,&local_c,*(undefined4 *)(iVar1 + 0x7c)),
              cVar3 != '\0')))) {
            if ((*(byte *)((int)local_14 + 0x10) & 8) == 0) {
              cVar3 = Collide_MaskEeThenPickTriId(&local_44,local_88,*(undefined4 *)(iVar1 + 0x7c),0x20,param_4,
                                   &local_c);
              if (cVar3 == '\0') {
                local_5c = local_3c + _DAT_008022cc;
                local_64 = local_44;
                local_60 = local_40;
                cVar3 = Collide_MaskEeThenPickTriId(&local_44,&local_64,*(undefined4 *)(iVar1 + 0x7c),0x20,param_4,
                                     &local_c);
                if (cVar3 == '\0') goto LAB_006a9138;
              }
              local_48 = (local_34 - local_24) * local_c;
              local_14 = (local_38 - local_28) * local_c;
              local_50 = local_20 + (local_30 - local_20) * local_c;
              local_10 = 1;
              local_54 = local_24 + local_48;
              local_58 = local_14 + local_28;
              *param_5 = local_58;
              param_5[1] = local_54;
              param_5[2] = local_50;
              *local_4c = local_8;
              *param_3 = iVar1;
            }
LAB_006a9138:
            iVar4 = MapObj_AllocNodeInc0eLink1c();
            *(int *)(iVar4 + 8) = iVar1;
            if ((*(uint *)(local_1c + 8) & 0x20) == 0) {
              if ((*(uint *)(local_1c + 8) & 0x40) != 0) {
                piVar5 = (int *)(*(int *)(iVar1 + 0xa8) + iVar4);
                if (*(int *)(*(int *)(iVar1 + 0xa8) + iVar4) != 0) {
                  CMapLight_UnlinkNode();
                }
                iVar2 = *(int *)(iVar1 + 0xac);
                *piVar5 = iVar2;
                piVar5[1] = *(int *)(iVar2 + 4);
                *(int *)(iVar2 + 4) = iVar4;
                *(int **)(iVar1 + 0xac) = piVar5;
              }
            }
            else {
              piVar5 = (int *)(*(int *)(iVar1 + 0xb4) + iVar4);
              if (*(int *)(*(int *)(iVar1 + 0xb4) + iVar4) != 0) {
                CMapLight_UnlinkNode();
              }
              iVar2 = *(int *)(iVar1 + 0xb8);
              *piVar5 = iVar2;
              piVar5[1] = *(int *)(iVar2 + 4);
              *(int *)(iVar2 + 4) = iVar4;
              *(int **)(iVar1 + 0xb8) = piVar5;
            }
          }
        }
      }
    }
    local_8 = *(uint *)(DAT_00ca7d9c + 4 + local_8);
  } while( true );
}

