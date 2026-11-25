
void __fastcall OsNet_ResetFdSetsUnlinkSel(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = (undefined4 *)(param_1 + 4);
  iVar3 = 3;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 0x41;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 800) = 0;
  while (((*(uint *)(param_1 + 0x31c) & 1) == 0 && (*(uint *)(param_1 + 0x31c) != 0))) {
    NETSELSOCKPTR_UnlinkNode();
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x328) != 0) {
    iVar3 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar3 + *(int *)(param_1 + 0x32c) + 8), (uVar1 & 1) == 0 &&
             (uVar1 != 0))) {
        (*(code *)**(undefined4 **)(param_1 + 0x310))(uVar1);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < *(uint *)(param_1 + 0x328));
  }
  return;
}

