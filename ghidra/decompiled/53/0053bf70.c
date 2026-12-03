
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MailTemplate_dbc_Destruct_SMem3_FreeLockedAlways1_SMem3_FreeLockedAlways1(void)

{
  int iVar1;
  
  if (_DAT_00c0dac4 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dab8) {
      do {
        MailTemplate_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dab8);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dab4,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dabc != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dabc,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

