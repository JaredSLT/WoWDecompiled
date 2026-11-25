
void ChatChannels_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0df24 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0df18) {
      do {
        ChatChannels_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0df18);
    }
    SMem3_FreeLockedAlways1(DAT_00c0df14,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0df1c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0df1c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

