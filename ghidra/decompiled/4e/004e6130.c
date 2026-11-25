
void __fastcall ActionBar_PickupOrPlaceSlot(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    iVar2 = SpellAction_ReturnStoredSpell();
    if (((iVar2 == 0) && ((lVar4 = CursorItem_ReturnGuidIfArmed(), lVar4 == 0 && (DAT_00b4e2fc == 0)))) &&
       ((DAT_00b4d900 != 7 || (iVar2 = CursorItem_ReturnHeldDword(), iVar2 == 0)))) {
      uVar1 = (&DAT_00bc6980)[param_1];
      if (uVar1 != 0) {
        uVar3 = uVar1 & 0xf0000000;
        if (uVar3 == 0x80000000) {
          local_18 = 0;
          local_14 = 0;
          ItemStats_GetOrQuery(uVar1 & 0x7fffffff,&local_18,0,0,0);
          if (((&DAT_00bc6980)[param_1] != 0) &&
             (((&DAT_00bc6980)[param_1] & 0xf0000000) == 0x80000000)) {
            Cursor_SetHeldAndDropSound(param_1,7);
            ActionBar_ZeroSlotAndCommit128();
            return;
          }
          Cursor_SetHeldAndDropSound(param_1,7);
          ActionBar_ZeroSlotAndCommit128();
          return;
        }
        if (uVar3 == 0) {
          ActionBar_SpellFromSlotTag();
          ActionSlot_CursorGrab();
          ActionBar_ZeroSlotAndCommit128();
          return;
        }
        if ((uVar3 == 0x40000000) && (iVar2 = Macro_IconSlotIsValid(), iVar2 != 0)) {
          if (((&DAT_00bc6980)[param_1] != 0) &&
             (((&DAT_00bc6980)[param_1] & 0xf0000000) == 0x40000000)) {
            IconPath_CursorGrab();
            ActionBar_ZeroSlotAndCommit128();
            return;
          }
          IconPath_CursorGrab();
        }
        ActionBar_ZeroSlotAndCommit128();
        return;
      }
    }
    else {
      ActionBarFrame_PlaceAction();
    }
  }
  return;
}

