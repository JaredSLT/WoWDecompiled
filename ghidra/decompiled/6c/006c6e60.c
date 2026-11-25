
void __fastcall QuadSlot_VirtZeroFreelistBefore30(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x30);
  iVar3 = 4;
  do {
    piVar1 = puVar2 + -1;
    puVar2 = puVar2 + -1;
    if (*piVar1 != 0) {
      VirtZeroThenFreelistPush();
      *puVar2 = 0;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

