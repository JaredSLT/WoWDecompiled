
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Set_DAT_00ce9e08_0x200_Clear_DAT_00ce9e0c(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DAT_00ce9e08 = 0x200;
  puVar2 = &DAT_00ce9e0c;
  for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

