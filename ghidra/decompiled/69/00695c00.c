
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall LightRec_SetEnabledAndLink_2(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  int local_18;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 0;
  local_24 = param_2;
  local_18 = param_1;
  if (*(int *)(param_2 + 0x140) != 0) {
    do {
      uVar3 = (uint)*(ushort *)(*(int *)(param_2 + 0xe4) + local_14 * 2);
      pcVar7 = (char *)(uVar3 * 0x30 + *(int *)(local_18 + 0x148));
      if (*pcVar7 == '\0') {
        iVar2 = *(int *)(param_3 + 0x144);
        if (*(int *)(iVar2 + uVar3 * 4) == 0) {
          iVar4 = MapNode_AllocZeroStoreBytesF4F5();
          *(int *)(iVar2 + uVar3 * 4) = iVar4;
          local_48 = *(undefined4 *)(pcVar7 + 8);
          local_44 = *(undefined4 *)(pcVar7 + 0xc);
          local_40 = *(undefined4 *)(pcVar7 + 0x10);
          Vec3_TransformMat4Copy(param_3 + 0x94);
          fVar1 = *(float *)(pcVar7 + 0x28);
          local_8 = *(float *)(pcVar7 + 0x2c);
          *(float *)(iVar4 + 0xe8) = fVar1;
          *(float *)(iVar4 + 0xec) = local_8;
          if (ABS(fVar1 - local_8) < _DAT_00801360) {
            *(float *)(iVar4 + 0xec) = local_8 + _DAT_00801620;
          }
          *(float *)(iVar4 + 0xf0) = _DAT_007ff9d8 / (*(float *)(iVar4 + 0xec) - fVar1);
          LightRec_SetEnabledAndLink(1);
          LightRec_StoreTypeAndRelink(1);
          LightRec_SetPosAndRelink(&local_48);
          *(undefined4 *)(iVar4 + 0xd0) = 0;
          *(undefined4 *)(iVar4 + 0xd4) = 0x3f333333;
          *(undefined4 *)(iVar4 + 0xd8) = 0x3cf5c28f;
          if (pcVar7[2] != '\0') {
            local_c = *(float *)(pcVar7 + 0x14);
            local_20 = (float)(byte)pcVar7[5] * _DAT_008026c8;
            local_1c = (float)(byte)pcVar7[6] * _DAT_008026c8;
            local_28 = (float)(byte)pcVar7[4] * _DAT_008026c8 * local_c;
            local_2c = local_20 * local_c;
            local_30 = local_1c * local_c;
            *(float *)(iVar4 + 0xb8) = local_30;
            *(float *)(iVar4 + 0xbc) = local_2c;
            *(float *)(iVar4 + 0xc0) = local_28;
          }
          if (pcVar7[3] != '\0') {
            local_10 = *(float *)(pcVar7 + 0x14);
            local_1c = (float)(byte)pcVar7[5] * _DAT_008026c8;
            local_20 = (float)(byte)pcVar7[6] * _DAT_008026c8;
            local_34 = (float)(byte)pcVar7[4] * _DAT_008026c8 * local_10;
            local_38 = local_1c * local_10;
            local_3c = local_20 * local_10;
            *(float *)(iVar4 + 0xc4) = local_3c;
            *(float *)(iVar4 + 200) = local_38;
            *(float *)(iVar4 + 0xcc) = local_34;
          }
        }
        if ((*(byte *)(param_4 + 0xc) & 2) == 0) {
          CMapLight_RelinkIdleOrRebuild();
        }
        else {
          RebuildCenterMinMaxFrom_88_AndRadius_ec();
        }
        iVar4 = MapObj_AllocNodeInc0eLink1c();
        *(int *)(iVar4 + 8) = param_4;
        iVar2 = *(int *)(*(int *)(param_4 + 0xc0) + iVar4);
        piVar5 = (int *)(*(int *)(param_4 + 0xc0) + iVar4);
        if (iVar2 != 0) {
          uVar3 = piVar5[1];
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar6 = (int *)((int)piVar5 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar6 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar6 = iVar2;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
        }
        iVar2 = *(int *)(param_4 + 0xc4);
        *piVar5 = iVar2;
        piVar5[1] = *(int *)(iVar2 + 4);
        *(int *)(iVar2 + 4) = iVar4;
        *(int **)(param_4 + 0xc4) = piVar5;
        param_2 = local_24;
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_2 + 0x140));
  }
  *(byte *)(param_4 + 0xc) = *(byte *)(param_4 + 0xc) | 0x10;
  return;
}

