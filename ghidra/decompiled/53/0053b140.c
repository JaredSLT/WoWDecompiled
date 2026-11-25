
void ItemBagFamily_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dc40 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dc34) {
      do {
        RetOnly_165();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dc34);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dc30,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dc38 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dc38,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

