
void ZeroTenStride43SlotsAt_DAT00882f30(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00882f30;
  iVar2 = 10;
  do {
    puVar1[-0x42] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + -0x41) = 0;
    puVar1 = puVar1 + 0x43;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

