
undefined4 __thiscall IOAlignUnit_GetSlotBufOrFill(int param_1,int param_2,int param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  uVar5 = 0;
  local_8 = param_1;
  if (uVar1 != 0) {
    piVar4 = *(int **)(param_1 + 0x30);
    do {
      if ((*piVar4 == param_2) && (piVar4[1] == param_3)) goto LAB_0066dc3c;
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 4;
    } while (uVar5 < uVar1);
  }
  uVar5 = uVar1 - 1;
  Slot16_ZeroFlagThenReadViaInner8(uVar5);
  iVar2 = *(int *)(param_1 + 0x30);
  iVar3 = uVar5 * 0x10;
  *(int *)(iVar3 + iVar2) = param_2;
  *(int *)(iVar3 + 4 + iVar2) = param_3;
  (**(code **)(**(int **)(param_1 + 4) + 4))
            (*(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc + iVar3),param_2,param_3,
             *(undefined4 *)(param_1 + 0x18),&local_8);
LAB_0066dc3c:
  Slot16Array_RotateIndexToFront(uVar5);
  *(byte *)(*(int *)(param_1 + 0x30) + 8) = *(byte *)(*(int *)(param_1 + 0x30) + 8) | param_4;
  RetOnly_336();
  return *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc);
}

