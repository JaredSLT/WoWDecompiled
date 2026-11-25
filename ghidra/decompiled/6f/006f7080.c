
void __fastcall luaC_callGCTM_Alt(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = *(undefined1 *)(param_1 + 0x31);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x18);
  *(undefined1 *)(param_1 + 0x31) = 0;
  piVar4 = (int *)*piVar3;
  if (piVar4 != (int *)0x0) {
    do {
      *piVar3 = *piVar4;
      *piVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x14);
      *(int **)(*(int *)(param_1 + 0x10) + 0x14) = piVar4;
      iVar2 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar2 + -0x10) = 7;
      *(undefined4 *)(iVar2 + -0xc) = DAT_00ceeac0;
      *(int **)(iVar2 + -8) = piVar4;
      *(byte *)((int)piVar4 + 5) = *(byte *)((int)piVar4 + 5) & 0xfc;
      luaC_callGCTm();
      piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
      piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x18);
    } while (piVar4 != (int *)0x0);
    *(undefined1 *)(param_1 + 0x31) = uVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
    return;
  }
  *(undefined1 *)(param_1 + 0x31) = uVar1;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
  return;
}

