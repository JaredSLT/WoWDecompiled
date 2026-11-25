
void Fill_c7b750_With_c9742400(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00c7b750;
  for (iVar1 = 0x140; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xc9742400;
    puVar2 = puVar2 + 1;
  }
  return;
}

