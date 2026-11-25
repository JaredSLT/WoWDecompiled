
void SpellEffectCameraShakes_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d81c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d810) {
      do {
        SpellEffectCameraShakes_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d810);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d80c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d814 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d814,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

