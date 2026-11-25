
void Free_DAT_00c0d618_UnconditionalCount_c0d61c(void)

{
  int unaff_EDI;
  
  do {
    RetOnly_211();
    unaff_EDI = unaff_EDI + 1;
  } while (unaff_EDI < DAT_00c0d61c);
  SMem3_FreeLockedAlways1(DAT_00c0d618,s_______DB_WowClientDB_h_0085580c,0x8e);
  if (DAT_00c0d620 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c0d620,s_delete___0082e204);
  }
  return;
}

