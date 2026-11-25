
void __fastcall LimbVec_ShiftLeftBits(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  sbyte sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  uVar4 = param_3 & 0x1f;
  uVar1 = param_3 >> 5;
  uVar10 = (*(int *)(param_2 + 4) - *(int *)(param_2 + 0x10)) + 1 + uVar1;
  if (uVar10 != 0) {
    iVar5 = uVar10 - uVar1;
    uVar9 = uVar10;
    do {
      uVar9 = uVar9 - 1;
      iVar6 = iVar5 + -1;
      param_3 = 0;
      if (uVar1 <= uVar9) {
        uVar7 = iVar6 + *(int *)(param_2 + 0x10);
        if (uVar7 < *(uint *)(param_2 + 4)) {
          iVar8 = *(int *)(*(int *)(param_2 + 8) + uVar7 * 4);
        }
        else {
          iVar8 = 0;
        }
        sVar3 = (sbyte)uVar4;
        param_3 = iVar8 << sVar3;
        if ((uVar1 < uVar9) && (uVar4 != 0)) {
          if ((uint)(iVar5 + -2 + *(int *)(param_2 + 0x10)) < *(uint *)(param_2 + 4)) {
            uVar7 = *(uint *)(*(int *)(param_2 + 8) + -4 + (iVar6 + *(int *)(param_2 + 0x10)) * 4);
          }
          else {
            uVar7 = 0;
          }
          param_3 = param_3 + (uVar7 >> (0x20U - sVar3 & 0x1f));
        }
      }
      LimbVec_GrowCountToIndex(param_1[4] + uVar9,1);
      *(uint *)(param_1[2] + (param_1[4] + uVar9) * 4) = param_3;
      iVar5 = iVar6;
    } while (uVar9 != 0);
  }
  uVar10 = param_1[4] + uVar10;
  if ((param_1[1] < uVar10) && (*param_1 < uVar10)) {
    uVar1 = param_1[3];
    if (uVar1 == 0) {
      uVar1 = ArrayGrow_Pow2Cap64(uVar10);
    }
    uVar4 = uVar10;
    if (uVar10 % uVar1 != 0) {
      uVar4 = (uVar1 - uVar10 % uVar1) + uVar10;
    }
    PtrVec_I_SetCapExact(uVar4);
  }
  param_1[1] = uVar10;
  if (uVar10 != param_1[4]) {
    do {
      uVar10 = param_1[1];
      if (uVar10 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)((param_1[2] - 4) + uVar10 * 4);
      }
      if (*piVar2 != 0) {
        return;
      }
      uVar10 = uVar10 - 1;
      if ((param_1[1] < uVar10) && (*param_1 < uVar10)) {
        uVar1 = param_1[3];
        if (uVar1 == 0) {
          uVar1 = ArrayGrow_Pow2Cap64(uVar10);
        }
        uVar4 = uVar10;
        if (uVar10 % uVar1 != 0) {
          uVar4 = (uVar1 - uVar10 % uVar1) + uVar10;
        }
        PtrVec_I_SetCapExact(uVar4);
      }
      param_1[1] = uVar10;
    } while (uVar10 != param_1[4]);
  }
  return;
}

