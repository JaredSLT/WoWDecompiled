
void ChatFrame_ZeroTenWindowSlots(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00b4febc;
  iVar2 = 10;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1 = puVar1 + 0x26;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

