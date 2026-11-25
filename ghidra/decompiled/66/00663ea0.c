
void __fastcall
LimbVec_DivU64StoreRem(uint *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_14;
  
  uVar7 = (*(int *)(param_3 + 4) - *(int *)(param_3 + 0x10)) + param_1[4];
  if (param_1[1] < uVar7) {
    PtrVec_I_GrowCapByAlign(uVar7 - param_1[1],1);
  }
  param_1[1] = uVar7;
  uVar10 = 0;
  iVar1 = *(int *)(param_3 + 4) - *(int *)(param_3 + 0x10);
  local_14 = 0;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    uVar7 = iVar1 + *(int *)(param_3 + 0x10);
    if (uVar7 < *(uint *)(param_3 + 4)) {
      uVar7 = *(uint *)(*(int *)(param_3 + 8) + uVar7 * 4);
    }
    else {
      uVar7 = 0;
    }
    lVar9 = __allmul(uVar10,0,1);
    uVar6 = param_1[4] + iVar1;
    if (param_1[1] <= uVar6) {
      PtrVec_I_GrowCapByAlign((uVar6 - param_1[1]) + 1,1);
      puVar8 = (undefined4 *)(param_1[2] + param_1[1] * 4);
      for (uVar4 = (uVar6 - param_1[1]) * 4 + 4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      param_1[1] = uVar6 + 1;
    }
    uVar2 = __aulldiv(lVar9 + (ulonglong)uVar7,param_4,param_5);
    *(undefined4 *)(param_1[2] + (param_1[4] + iVar1) * 4) = uVar2;
    uVar10 = __aullrem(lVar9 + (ulonglong)uVar7,param_4,param_5);
    local_14 = (undefined4)uVar10;
  }
  if (param_1[1] == param_1[4]) {
    *param_2 = local_14;
    return;
  }
  do {
    uVar7 = param_1[1];
    if (uVar7 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)((param_1[2] - 4) + uVar7 * 4);
    }
    if (*piVar3 != 0) break;
    uVar6 = uVar7 - 1;
    if ((param_1[1] < uVar6) && (*param_1 < uVar6)) {
      uVar4 = param_1[3];
      if (uVar4 == 0) {
        if (uVar6 < 0x40) {
          uVar4 = uVar6;
          for (uVar7 = uVar7 - 2 & uVar6; uVar7 != 0; uVar7 = uVar7 - 1 & uVar7) {
            uVar4 = uVar7;
          }
          if (uVar4 == 0) {
            uVar4 = 1;
          }
        }
        else {
          param_1[3] = 0x40;
          uVar4 = 0x40;
        }
      }
      uVar2 = ArrayGrow_AlignUp(uVar6,uVar4);
      PtrVec_I_SetCapExact(uVar2);
    }
    param_1[1] = uVar6;
  } while (uVar6 != param_1[4]);
  *param_2 = local_14;
  return;
}

