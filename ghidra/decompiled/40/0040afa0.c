
void HeapDestroy_DAT_00cf74e8(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  
  if (DAT_00cf74ec == 3) {
    iVar1 = 0;
    if (0 < DAT_00cf72a8) {
      puVar2 = (undefined4 *)((int)DAT_00cf72ac + 0xc);
      do {
        VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
        VirtualFree((LPVOID)*puVar2,0,0x8000);
        HeapFree(DAT_00cf74e8,0,(LPVOID)puVar2[1]);
        puVar2 = puVar2 + 5;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00cf72a8);
    }
    HeapFree(DAT_00cf74e8,0,DAT_00cf72ac);
  }
  else if (DAT_00cf74ec == 2) {
    ppuVar3 = &PTR_LOOP_0082f6e0;
    do {
      if (ppuVar3[4] != (undefined *)0x0) {
        VirtualFree(ppuVar3[4],0,0x8000);
      }
      ppuVar3 = (undefined **)*ppuVar3;
    } while (ppuVar3 != &PTR_LOOP_0082f6e0);
  }
  HeapDestroy(DAT_00cf74e8);
  return;
}

