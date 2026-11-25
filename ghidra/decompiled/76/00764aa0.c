
void __thiscall CSimpleTop_InsertInputFrame(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = (*(int *)(param_2 + 0xc0) + param_3 * 9) * 0x1c + 0xd10 + param_1;
  if (param_5 == 0xffffffff) {
    param_5 = *(uint *)(param_2 + 0xc4);
  }
  piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_ENGINE_Source__008783a4,0x1fb,0);
  *piVar2 = param_2;
  piVar2[1] = param_5;
  if (*(int *)(iVar1 + 0x10) == *(int *)(iVar1 + 0x14)) {
    uVar4 = *(int *)(iVar1 + 0x14) + 8;
    *(uint *)(iVar1 + 0x14) = uVar4;
    if (*(uint *)(iVar1 + 4) < uVar4) {
      FRAMEPRIORITY_EnsureCap(uVar4 - *(uint *)(iVar1 + 4),1);
    }
    *(uint *)(iVar1 + 4) = uVar4;
  }
  uVar4 = *(uint *)(iVar1 + 0x10);
  uVar3 = 0;
  if (uVar4 != 0) {
    piVar5 = *(int **)(iVar1 + 8);
    do {
      if (*(uint *)(*piVar5 + 4) < param_5) goto joined_r0x00764b41;
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < uVar4);
  }
LAB_00764b5d:
  if (uVar3 == *(uint *)(iVar1 + 0x10)) {
    *(int **)(*(int *)(iVar1 + 8) + uVar3 * 4) = piVar2;
  }
  if (uVar3 < *(uint *)(iVar1 + 0x18)) {
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) + 1;
  }
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  if ((param_4 == 0) && (param_3 == 2)) {
    *(undefined4 *)(param_1 + 0x1100) = 1;
  }
  return;
joined_r0x00764b41:
  for (; uVar3 < uVar4; uVar4 = uVar4 - 1) {
    *(undefined4 *)(*(int *)(iVar1 + 8) + uVar4 * 4) =
         *(undefined4 *)(*(int *)(iVar1 + 8) + -4 + uVar4 * 4);
  }
  *(int **)(*(int *)(iVar1 + 8) + uVar3 * 4) = piVar2;
  goto LAB_00764b5d;
}

