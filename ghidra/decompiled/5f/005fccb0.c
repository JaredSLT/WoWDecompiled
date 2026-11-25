
undefined4 Unit_C_IsSpellOrRangedAnim(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = Unit_C_IsSpellCastAnim();
  if ((((iVar1 == 0) && (extraout_ECX != 0x6b)) && (extraout_ECX != 0x2e)) && (extraout_ECX != 0x31)
     ) {
    return 0;
  }
  return 1;
}

