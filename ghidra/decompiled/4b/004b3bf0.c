
undefined4 SpellId_AfterNameMatch_From_b6f098_Or_b700f0(int *param_1)

{
  uint uVar1;
  
  uVar1 = FindSpellSlot_ByNameFields_1e0_204(param_1);
  if ((-1 < (int)uVar1) && (uVar1 < 0x400)) {
    if (*param_1 != 0) {
      return (&DAT_00b6f098)[uVar1];
    }
    return (&DAT_00b700f0)[uVar1];
  }
  return 0;
}

