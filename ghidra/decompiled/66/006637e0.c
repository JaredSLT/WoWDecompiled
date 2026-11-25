
void __fastcall LimbVec_SubSmallFromSrc(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_10;
  
  uVar1 = ~param_3 + 1;
  uVar5 = *(uint *)(param_2 + 0x10);
  uVar2 = *(uint *)(param_2 + 4);
  local_10 = (0xfffffffe < ~param_3) - 1;
  iVar4 = 0;
  param_3 = 0;
  if (uVar5 < uVar2) {
    do {
      if (uVar5 + param_3 < uVar2) {
        uVar5 = *(uint *)(*(int *)(param_2 + 8) + (uVar5 + param_3) * 4);
      }
      else {
        uVar5 = 0;
      }
      iVar4 = uVar1 + uVar5;
      uVar1 = local_10 + (uint)CARRY4(uVar1,uVar5);
      local_10 = 0;
      if (0x7fffffff < uVar1) {
        local_10 = -1;
      }
      uVar5 = param_1[4] + param_3;
      if (param_1[1] <= uVar5) {
        PtrVec_I_GrowCapByAlign((uVar5 - param_1[1]) + 1,1);
        puVar6 = (undefined4 *)(param_1[2] + param_1[1] * 4);
        for (uVar2 = (uVar5 - param_1[1]) * 4 + 4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar6 = 0;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        param_1[1] = uVar5 + 1;
      }
      *(int *)(param_1[2] + (param_1[4] + param_3) * 4) = iVar4;
      uVar5 = *(uint *)(param_2 + 0x10);
      uVar2 = *(uint *)(param_2 + 4);
      iVar4 = param_3 + 1;
      param_3 = iVar4;
    } while (uVar5 + iVar4 < uVar2);
  }
  uVar5 = param_1[4] + iVar4;
  if ((param_1[1] < uVar5) && (*param_1 < uVar5)) {
    uVar2 = param_1[3];
    if (uVar2 == 0) {
      if (uVar5 < 0x40) {
        uVar2 = uVar5;
        for (uVar1 = uVar5 - 1 & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar2 = uVar1;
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
    uVar1 = uVar5;
    if (uVar5 % uVar2 != 0) {
      uVar1 = (uVar2 - uVar5 % uVar2) + uVar5;
    }
    PtrVec_I_SetCapExact(uVar1);
  }
  param_1[1] = uVar5;
  return;
}

