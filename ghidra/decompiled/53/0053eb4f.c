
void UnitBlood_dbc_Unload(void)

{
  int unaff_EDI;
  char in_SF;
  char in_OF;
  
  while (in_OF != in_SF) {
    RetOnly_211();
    unaff_EDI = unaff_EDI + 1;
    in_SF = unaff_EDI - DAT_00c0d61c < 0;
    in_OF = SBORROW4(unaff_EDI,DAT_00c0d61c);
  }
  SMem3_FreeLockedAlways1(DAT_00c0d618,s_______DB_WowClientDB_h_0085580c,0x8e);
  if (DAT_00c0d620 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c0d620,s_delete___0082e204);
  }
  return;
}

