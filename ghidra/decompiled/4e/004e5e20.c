
void __fastcall ActionBar_ClearSpellSlots(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = ActionBar_SpellFromSlotTag();
    if (iVar1 == param_1) {
      ActionBar_ZeroSlotAndCommit128();
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x78);
  return;
}

