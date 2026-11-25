
void Zero40QuadsFrom_c2a738(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00c2a740;
  iVar2 = 0x28;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

