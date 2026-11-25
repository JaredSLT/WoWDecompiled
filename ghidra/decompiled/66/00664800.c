
void __fastcall LimbVec_AddU32PropagateCarry(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  for (iVar1 = 0;
      (param_3 != 0 || ((uint)(*(int *)(param_2 + 0x10) + iVar1) < *(uint *)(param_2 + 4)));
      iVar1 = iVar1 + 1) {
    uVar6 = *(int *)(param_2 + 0x10) + iVar1;
    if (uVar6 < *(uint *)(param_2 + 4)) {
      uVar6 = *(uint *)(*(int *)(param_2 + 8) + uVar6 * 4);
    }
    else {
      uVar6 = 0;
    }
    iVar2 = param_3 + uVar6;
    param_3 = (uint)CARRY4(param_3,uVar6);
    uVar6 = param_1[4] + iVar1;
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
    *(int *)(param_1[2] + (param_1[4] + iVar1) * 4) = iVar2;
  }
  uVar6 = param_1[4] + iVar1;
  if ((param_1[1] < uVar6) && (*param_1 < uVar6)) {
    uVar3 = param_1[3];
    if (uVar3 == 0) {
      if (uVar6 < 0x40) {
        uVar3 = uVar6;
        for (uVar5 = uVar6 - 1 & uVar6; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
          uVar3 = uVar5;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar3 = 0x40;
      }
    }
    uVar5 = uVar6;
    if (uVar6 % uVar3 != 0) {
      uVar5 = (uVar3 - uVar6 % uVar3) + uVar6;
    }
    PtrVec_I_SetCapExact(uVar5);
  }
  param_1[1] = uVar6;
  return;
}

