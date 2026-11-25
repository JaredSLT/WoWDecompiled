
void ItemDisplayInfo_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dc18 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dc0c) {
      do {
        RetOnly_167();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dc0c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dc08,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dc10 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dc10,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

