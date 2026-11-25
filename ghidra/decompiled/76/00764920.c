
void __thiscall CSimpleTop_UnlinkStrataAndInputs(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  if ((*(int *)(param_1 + 0xcfc) == param_2) && (param_3 == 0)) {
    FrameScript_ZeroMoveSizeFields();
  }
  CSimpleFrame_RemovePriorityInputs(param_3);
  puVar2 = *(uint **)(param_1 + 0xcd4 + *(int *)(param_2 + 0xc0) * 4);
  if (*(uint *)(param_2 + 0xc4) < puVar2[4]) {
    iVar3 = *(int *)(puVar2[5] + *(uint *)(param_2 + 0xc4) * 4);
    if (*(int *)(*(int *)(iVar3 + 0xc) + 4 + param_2) == 0) {
      *puVar2 = *puVar2;
      puVar2[1] = 1;
      return;
    }
    if (param_2 == *(int *)(iVar3 + 0x18)) {
      uVar5 = *(uint *)(param_2 + 0x310);
      if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
        uVar5 = 0;
      }
      *(uint *)(iVar3 + 0x18) = uVar5;
    }
    iVar4 = *(int *)(param_2 + 0x30c);
    piVar1 = (int *)(param_2 + 0x30c);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(param_2 + 0x310);
      if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
        piVar6 = (int *)((int)piVar1 + (uVar5 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar6 = (int *)(uVar5 & 0xfffffffe);
      }
      *piVar6 = iVar4;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 0x310);
      *piVar1 = 0;
      *(undefined4 *)(param_2 + 0x310) = 0;
    }
    if ((*(uint *)(param_2 + 0xb4) & 0x2000) == 0) {
      *(undefined4 *)(iVar3 + 0x10c) = 0xffffffff;
    }
    iVar3 = *(int *)(iVar3 + 0x10c);
    puVar2[1] = 1;
    *puVar2 = *puVar2 | (uint)(iVar3 != 0);
  }
  return;
}

