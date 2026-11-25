
undefined4 GameUI_BindStoredSpell(void)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(DAT_00b4e3c0,DAT_00b4e3c4,0xb4e);
  if (iVar1 != 0) {
    Spell_C_BindTarget();
  }
  return 0;
}

