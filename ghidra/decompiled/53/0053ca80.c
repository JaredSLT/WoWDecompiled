
void ServerMessages_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0d998 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d98c) {
      do {
        RetOnly_175();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d98c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d988,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d990 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d990,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

