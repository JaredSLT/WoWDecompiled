
undefined4 __fastcall NotifySlot24_InvokeOrKeep1(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))((int)(short)piVar1[3],0,0);
    if (iVar2 == 0) {
      uVar3 = NotifySlot0C_InvokeKeep1((int)*(short *)(*(int *)(param_1 + 0x24) + 0xc),0,0);
      return uVar3;
    }
  }
  return 1;
}

