
void __fastcall LimbVec_AddWithCarry(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint local_18;
  
  local_18 = 0;
  for (iVar1 = 0;
      ((local_18 != 0 || ((uint)(*(int *)(param_2 + 0x10) + iVar1) < *(uint *)(param_2 + 4))) ||
      ((uint)(*(int *)(param_3 + 0x10) + iVar1) < *(uint *)(param_3 + 4))); iVar1 = iVar1 + 1) {
    uVar6 = *(int *)(param_2 + 0x10) + iVar1;
    if (uVar6 < *(uint *)(param_2 + 4)) {
      uVar6 = *(uint *)(*(int *)(param_2 + 8) + uVar6 * 4);
    }
    else {
      uVar6 = 0;
    }
    uVar2 = *(int *)(param_3 + 0x10) + iVar1;
    if (uVar2 < *(uint *)(param_3 + 4)) {
      uVar2 = *(uint *)(*(int *)(param_3 + 8) + uVar2 * 4);
    }
    else {
      uVar2 = 0;
    }
    iVar5 = local_18 + uVar2 + uVar6;
    local_18 = (uint)CARRY4(uVar2,uVar6) + (uint)CARRY4(local_18,uVar2 + uVar6);
    uVar6 = param_1[4] + iVar1;
    if (param_1[1] <= uVar6) {
      PtrVec_I_GrowCapByAlign((uVar6 - param_1[1]) + 1,1);
      puVar7 = (undefined4 *)(param_1[2] + param_1[1] * 4);
      for (uVar2 = (uVar6 - param_1[1]) * 4 + 4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      param_1[1] = uVar6 + 1;
    }
    *(int *)(param_1[2] + (param_1[4] + iVar1) * 4) = iVar5;
  }
  uVar6 = param_1[4] + iVar1;
  if ((param_1[1] < uVar6) && (*param_1 < uVar6)) {
    uVar2 = param_1[3];
    if (uVar2 == 0) {
      if (uVar6 < 0x40) {
        uVar2 = uVar6;
        for (uVar4 = uVar6 - 1 & uVar6; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
          uVar2 = uVar4;
        }
        if (uVar2 == 0) {
          uVar2 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar2 = 0x40;
      }
    }
    uVar4 = uVar6;
    if (uVar6 % uVar2 != 0) {
      uVar4 = (uVar2 - uVar6 % uVar2) + uVar6;
    }
    PtrVec_I_SetCapExact(uVar4);
  }
  param_1[1] = uVar6;
  return;
}

