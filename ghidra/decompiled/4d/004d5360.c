
void ReputationInfo_ClearState(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  DAT_00b73760 = 0;
  DAT_00b73764 = 0;
  DAT_00b736b0 = 0;
  DAT_00b73768 = 0;
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  uVar2 = 0;
  if (DAT_00b73254 != 0) {
    do {
      iVar1 = *(int *)(DAT_00b73258 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      *(undefined4 *)(DAT_00b73258 + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b73254);
  }
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00b736c0 + uVar2) != 0) {
      SMem3_FreeLockedAlways1(*(int *)((int)&DAT_00b736c0 + uVar2),s_delete_0082e1f8,0xffffffff,0);
    }
    *(undefined4 *)((int)&DAT_00b736c0 + uVar2) = 0;
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x80);
  DAT_00b73694 = 0;
  puVar3 = &DAT_00b73290;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}

