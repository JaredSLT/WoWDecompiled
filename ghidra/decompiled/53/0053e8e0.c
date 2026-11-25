
void TransportAnimation_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d664 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d658) {
      do {
        RetOnly_208();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d658);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d654,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d65c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d65c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

