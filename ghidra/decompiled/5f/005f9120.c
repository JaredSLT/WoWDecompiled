
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ShipPath_BuildTimedSegments(int param_1,int *param_2,uint *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  int local_8;
  
  param_4 = param_4 * 0x4c;
  TaxiArcLength(param_2[1],*param_2);
  iVar2 = *(int *)(param_1 + 0x10);
  uVar5 = *(uint *)(param_4 + 0x40 + iVar2);
  uVar4 = *param_3 + 1;
  if (uVar5 < uVar4) {
    ShipPath_GrowSegments(uVar4 - uVar5,1);
  }
  *(uint *)(param_4 + iVar2 + 0x40) = uVar4;
  uVar5 = 0;
  *(undefined4 *)(param_4 + 0x34 + *(int *)(param_1 + 0x10)) = 0;
  local_8 = 0;
  if (*param_3 != 0) {
    do {
      uVar4 = *(uint *)(param_3[1] + uVar5 * 8);
      if (*param_2 - 1U <= uVar4) break;
      SumFloatsAtPlus20(uVar4);
      iVar2 = TheTruncateItCalls();
      *(int *)(param_4 + 0x34 + *(int *)(param_1 + 0x10)) =
           *(int *)(param_4 + 0x34 + *(int *)(param_1 + 0x10)) + iVar2;
      iVar2 = param_4 + *(int *)(param_1 + 0x10);
      iVar3 = uVar5 * 0xc;
      *(int *)(iVar3 + *(int *)(iVar2 + 0x44)) = *(int *)(iVar2 + 0x34) + local_8;
      *(float *)(*(int *)(param_4 + 0x44 + *(int *)(param_1 + 0x10)) + 4 + iVar3) =
           (float)extraout_ST0;
      *(undefined4 *)(*(int *)(param_4 + 0x44 + *(int *)(param_1 + 0x10)) + 8 + iVar3) =
           *(undefined4 *)(param_3[1] + 4 + uVar5 * 8);
      local_8 = local_8 + *(int *)(param_3[1] + 4 + uVar5 * 8);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *param_3);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = TheTruncateItCalls();
  piVar1 = (int *)(param_4 + iVar2 + 0x34);
  *piVar1 = *piVar1 + iVar3;
  iVar2 = uVar5 * 0xc;
  *(int *)(iVar2 + *(int *)(*(int *)(param_1 + 0x10) + param_4 + 0x44)) =
       *(int *)(*(int *)(param_1 + 0x10) + 0x34 + param_4) + local_8;
  *(float *)(*(int *)(param_4 + 0x44 + *(int *)(param_1 + 0x10)) + 4 + iVar2) =
       (float)extraout_ST0_00;
  *(undefined4 *)(*(int *)(param_4 + 0x44 + *(int *)(param_1 + 0x10)) + 8 + iVar2) = 0;
  return;
}

