
void __fastcall LimbVec_MulU64Carry(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ulonglong uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar9;
  
  uVar5 = 0;
  for (iVar7 = 0;
      (uVar1 = (ulonglong)uVar5, uVar5 != 0 ||
      ((uint)(*(int *)(param_2 + 0x10) + iVar7) < *(uint *)(param_2 + 4))); iVar7 = iVar7 + 1) {
    uVar5 = *(int *)(param_2 + 0x10) + iVar7;
    if (uVar5 < *(uint *)(param_2 + 4)) {
      uVar2 = *(undefined4 *)(*(int *)(param_2 + 8) + uVar5 * 4);
    }
    else {
      uVar2 = 0;
    }
    lVar9 = __allmul(uVar2,0,param_3,param_4);
    uVar5 = (uint)(lVar9 + uVar1 >> 0x20);
    uVar6 = param_1[4] + iVar7;
    if (param_1[1] <= uVar6) {
      PtrVec_I_GrowCapByAlign((uVar6 - param_1[1]) + 1,1);
      puVar8 = (undefined4 *)(param_1[2] + param_1[1] * 4);
      for (uVar3 = (uVar6 - param_1[1]) * 4 + 4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      param_1[1] = uVar6 + 1;
    }
    *(int *)(param_1[2] + (param_1[4] + iVar7) * 4) = (int)(lVar9 + uVar1);
  }
  uVar5 = param_1[4] + iVar7;
  if ((param_1[1] < uVar5) && (*param_1 < uVar5)) {
    uVar6 = param_1[3];
    if (uVar6 == 0) {
      if (uVar5 < 0x40) {
        uVar6 = uVar5;
        for (uVar3 = uVar5 - 1 & uVar5; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar6 = uVar3;
        }
        if (uVar6 == 0) {
          uVar6 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar6 = 0x40;
      }
    }
    uVar3 = uVar5;
    if (uVar5 % uVar6 != 0) {
      uVar3 = (uVar6 - uVar5 % uVar6) + uVar5;
    }
    PtrVec_I_SetCapExact(uVar3);
  }
  param_1[1] = uVar5;
  return;
}

