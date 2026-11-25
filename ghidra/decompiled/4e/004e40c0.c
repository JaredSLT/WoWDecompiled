
void PlayerBuff_ClearTimes(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00bc5f68;
  iVar1 = 0x30;
  do {
    PlayerBuff_FillAuraSlot(0xffffffff,0);
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

