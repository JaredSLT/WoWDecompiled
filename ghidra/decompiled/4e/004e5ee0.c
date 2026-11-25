
void __fastcall Player_C_UseAction(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c [2];
  int local_14;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    if ((param_2 != 0) &&
       ((((iVar1 = SpellAction_ReturnStoredSpell(), iVar1 != 0 || (lVar4 = CursorItem_ReturnGuidIfArmed(), lVar4 != 0)) ||
         (DAT_00b4e2fc != 0)) || ((DAT_00b4d900 == 7 && (iVar1 = CursorItem_ReturnHeldDword(), iVar1 != 0)))))) {
      ActionBarFrame_PlaceAction();
      return;
    }
    if ((&DAT_00bc6980)[param_1] != 0) {
      uVar2 = (&DAT_00bc6980)[param_1] & 0xf0000000;
      if (uVar2 == 0x80000000) {
        uVar6 = 0x90;
        uVar5 = TheActivePlayerGetter(0x90);
        local_14 = TheTypedLookup(uVar5,uVar6);
        if (local_14 != 0) {
          uVar2 = (&DAT_00bc6980)[param_1];
          if ((uVar2 == 0) || ((uVar2 & 0xf0000000) != 0x80000000)) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar2 & 0x7fffffff;
          }
          local_20 = 0;
          local_1c[0] = 0;
          iVar1 = ItemStats_GetOrQuery(uVar2,&local_20,0,0,0);
          if (((iVar1 != 0) && (*(int *)(iVar1 + 0x2c) != 0)) &&
             (iVar3 = Bag_C_FindItemFixedPred(uVar2,1), iVar3 == 0)) {
            iVar1 = Player_FindItemByEntry(uVar2,&local_30,local_1c,0);
            if (iVar1 == 0) {
              return;
            }
            Player_C_CursorAutoEquipSlot(local_30,local_2c,local_1c[0],0);
            return;
          }
          uVar6 = 0;
          if (((iVar1 != 0) && (*(int *)(iVar1 + 0x144) != -1)) && (*(int *)(iVar1 + 0x144) != 0)) {
            uVar6 = 0x20;
          }
          iVar1 = Bag_C_FindItemFixedPred(uVar2,uVar6);
          if (iVar1 != 0) {
            local_30 = 0;
            local_2c = 0;
            Item_C_Use(&local_30,0);
            return;
          }
        }
      }
      else {
        if (uVar2 == 0x40000000) {
          UIMacros_RunMacro();
          return;
        }
        iVar1 = ActionBar_SpellFromSlotTag();
        iVar3 = ActionBarFrame_SpellActiveIcon();
        if (iVar3 != 0) {
          Spell_C_SendCancelAura();
          return;
        }
        iVar3 = Spell_C_GetAutoRepeatId();
        if (iVar1 == iVar3) {
          StopAutoRepeat();
          return;
        }
        iVar3 = Spell_C_GetTargetingSpellId();
        if (iVar1 == iVar3) {
          AbortCast_IfTargeting();
          return;
        }
        uVar5 = 0;
        if (param_3 != 0) {
          uVar5 = TheActivePlayerGetter();
        }
        Player_C_TryCast(uVar5);
      }
    }
  }
  return;
}

