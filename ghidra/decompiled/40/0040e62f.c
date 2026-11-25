
undefined4 * Crt_SbhAllocRegion(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00cf72a8 == DAT_00cf7294) {
    pvVar2 = HeapReAlloc(DAT_00cf74e8,0,DAT_00cf72ac,(DAT_00cf7294 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00cf7294 = DAT_00cf7294 + 0x10;
    DAT_00cf72ac = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_00cf72ac + DAT_00cf72a8 * 0x14);
  pvVar2 = HeapAlloc(DAT_00cf74e8,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00cf72a8 = DAT_00cf72a8 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_00cf74e8,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}

