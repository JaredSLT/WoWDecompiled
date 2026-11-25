
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Clear800Stride28_DAT_00cb0058(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x800;
  _DAT_00cb0058 = 0x800;
  puVar1 = &DAT_00cb0068;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

