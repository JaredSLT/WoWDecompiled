
void __thiscall AppendUniqueIdToStride104Slot(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = param_3 * 0x104 + param_1;
  uVar2 = *(uint *)(iVar1 + 4);
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar4 = (int *)(iVar1 + 8);
    do {
      if (*piVar4 == *(int *)(param_2 + 4)) break;
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < uVar2);
  }
  if ((uVar3 == uVar2) && (uVar2 < 0x40)) {
    *(undefined4 *)(param_1 + 8 + (param_3 * 0x41 + uVar3) * 4) = *(undefined4 *)(param_2 + 4);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}

