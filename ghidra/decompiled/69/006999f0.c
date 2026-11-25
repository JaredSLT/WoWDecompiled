
void Zero_0x240_Stride0x34_Fields_From_DAT_00ca05f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00ca0614;
  iVar2 = 0x240;
  do {
    puVar1[-9] = 0;
    puVar1[-8] = 0;
    puVar1[-7] = 0;
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 0xd;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

