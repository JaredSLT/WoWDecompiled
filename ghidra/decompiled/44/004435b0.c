
void CAsyncObject_Shutdown_RunAndUnlink(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  uVar4 = DAT_008856cc;
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    iVar3 = *(int *)(uVar4 + 0x20);
    piVar1 = (int *)(uVar4 + 0x20);
    uVar6 = uVar4;
    if (iVar3 != 0) {
      uVar6 = *(uint *)(uVar4 + 0x24);
      if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar6 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar5 = (int *)(uVar6 & 0xfffffffe);
      }
      *piVar5 = iVar3;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar4 + 0x24);
      *piVar1 = 0;
      *(undefined4 *)(uVar4 + 0x24) = 0;
      uVar6 = DAT_008856cc;
    }
    puVar2 = (undefined4 *)(uVar4 + 0x14);
    uVar4 = uVar6;
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
      uVar4 = DAT_008856cc;
    }
  }
  return;
}

