
void __fastcall LimbVec_ShiftRightBits(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  sbyte sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int local_14;
  uint local_c;
  
  uVar5 = param_3 >> 5;
  iVar4 = *(int *)(param_2 + 0x10);
  uVar6 = *(uint *)(param_2 + 4);
  iVar1 = 0;
  local_14 = 0;
  if (iVar4 + uVar5 < uVar6) {
    do {
      uVar3 = iVar4 + local_14 + uVar5;
      if (uVar3 < uVar6) {
        local_c = *(uint *)(*(int *)(param_2 + 8) + uVar3 * 4);
      }
      else {
        local_c = 0;
      }
      sVar2 = (sbyte)(param_3 & 0x1f);
      local_c = local_c >> sVar2;
      if ((param_3 & 0x1f) != 0) {
        uVar3 = iVar4 + local_14 + 1 + uVar5;
        if (uVar3 < uVar6) {
          iVar4 = *(int *)(*(int *)(param_2 + 8) + uVar3 * 4);
        }
        else {
          iVar4 = 0;
        }
        local_c = local_c + (iVar4 << (0x20U - sVar2 & 0x1f));
      }
      uVar6 = param_1[4] + local_14;
      if (param_1[1] <= uVar6) {
        PtrVec_I_GrowCapByAlign((uVar6 - param_1[1]) + 1,1);
        puVar7 = (undefined4 *)(param_1[2] + param_1[1] * 4);
        for (uVar3 = (uVar6 - param_1[1]) * 4 + 4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        param_1[1] = uVar6 + 1;
      }
      *(uint *)(param_1[2] + (param_1[4] + local_14) * 4) = local_c;
      iVar4 = *(int *)(param_2 + 0x10);
      uVar6 = *(uint *)(param_2 + 4);
      iVar1 = local_14 + 1;
      local_14 = iVar1;
    } while (iVar4 + iVar1 + uVar5 < uVar6);
  }
  uVar6 = param_1[4] + iVar1;
  if ((param_1[1] < uVar6) && (*param_1 < uVar6)) {
    uVar5 = param_1[3];
    if (uVar5 == 0) {
      if (uVar6 < 0x40) {
        uVar5 = uVar6;
        for (uVar3 = uVar6 - 1 & uVar6; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar5 = uVar3;
        }
        if (uVar5 == 0) {
          uVar5 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar5 = 0x40;
      }
    }
    uVar3 = uVar6;
    if (uVar6 % uVar5 != 0) {
      uVar3 = (uVar5 - uVar6 % uVar5) + uVar6;
    }
    PtrVec_I_SetCapExact(uVar3);
  }
  param_1[1] = uVar6;
  return;
}

