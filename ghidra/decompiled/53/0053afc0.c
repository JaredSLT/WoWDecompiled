
void GroundEffectTexture_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dc68 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dc5c) {
      do {
        RetOnly_163();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dc5c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dc58,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dc60 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dc60,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

