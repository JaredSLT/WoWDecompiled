
void __fastcall ActionBar_ReplaceMatchedSpell(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar2 = ActionBar_SpellFromSlotTag();
    if ((iVar2 == param_1) && (uVar1 = (&DAT_00bc6980)[uVar3], uVar1 != 0)) {
      if ((uVar1 & 0xf0000000) == 0) {
        ActionBar_ZeroSlotAndCommit128();
        ActionBar_StoreSlot120(1,0);
      }
      else if ((uVar1 != 0) && ((uVar1 & 0xf0000000) == 0x40000000)) {
        iVar2 = InterfaceIcon_FindHashNode();
        *(undefined4 *)(iVar2 + 0x564) = param_2;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x78);
  return;
}

