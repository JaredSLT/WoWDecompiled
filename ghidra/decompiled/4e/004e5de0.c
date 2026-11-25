
void __fastcall ActionBar_Scan120SlotsForSpell(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = 0;
    do {
      iVar1 = ActionBar_SpellFromSlotTag();
      if ((iVar1 == param_1) && (param_1 == 0)) {
        ActionBar_CommitSlotOpcode128(0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x78);
  }
  return;
}

