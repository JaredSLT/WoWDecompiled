
void __fastcall ActionBarFrame_PlaceAction(uint param_1)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  if ((int)param_1 < 0) {
    return;
  }
  if (0x77 < param_1) {
    return;
  }
  local_14 = param_1;
  iVar3 = Player_C_CheckActionMode();
  if (iVar3 == 0) {
    return;
  }
  local_1c = SpellAction_ReturnStoredSpell();
  if (DAT_00b4d900 == 7) {
    uVar4 = CursorItem_ReturnHeldDword();
  }
  else {
    uVar4 = 0;
  }
  local_24 = DAT_00b4e2fc;
  local_18 = uVar4;
  if ((uVar4 == 0) && (lVar8 = CursorItem_ReturnGuidIfArmed(), lVar8 != 0)) {
    uVar10 = 0x2c6;
    uVar9 = CursorItem_ReturnGuidIfArmed(0x2c6);
    iVar3 = TheTypedLookup(uVar9,uVar10);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(*(int *)(iVar3 + 8) + 0xc);
      local_18 = uVar4;
    }
  }
  if (0 < local_1c) {
    if (DAT_00c0d78c < local_1c) {
      return;
    }
    iVar3 = *(int *)(DAT_00c0d788 + local_1c * 4);
    if (iVar3 == 0) {
      return;
    }
    if ((*(byte *)(iVar3 + 0x18) & 0x40) != 0) {
      Player_C_FormatIndexedMessage(0x9e);
      return;
    }
    iVar5 = ActionBar_SpellFromSlotTag();
    iVar3 = local_1c;
    if (local_1c == iVar5) {
      Player_C_DropSpellCursor();
      return;
    }
    uVar4 = (&DAT_00bc6980)[param_1];
    if (uVar4 != 0) {
      if ((uVar4 & 0xf0000000) == 0x80000000) {
        local_20 = 0;
        local_1c = 0;
        ItemStats_GetOrQuery(uVar4 & 0x7fffffff,&local_20,0,0,0);
        if (((&DAT_00bc6980)[param_1] == 0) ||
           (((&DAT_00bc6980)[param_1] & 0xf0000000) != 0x80000000)) {
          Cursor_SetHeldAndDropSound(param_1,7);
          (&DAT_00bc6980)[param_1] = iVar3;
        }
        else {
          Cursor_SetHeldAndDropSound(param_1,7);
          (&DAT_00bc6980)[param_1] = iVar3;
        }
        goto LAB_004e6851;
      }
      if (uVar4 != 0) {
        if ((uVar4 & 0xf0000000) == 0) {
          ActionBar_SpellFromSlotTag();
          ActionSlot_CursorGrab();
          (&DAT_00bc6980)[param_1] = iVar3;
          goto LAB_004e6851;
        }
        if (((uVar4 != 0) && ((uVar4 & 0xf0000000) == 0x40000000)) &&
           (iVar5 = Macro_IconSlotIsValid(), iVar5 != 0)) {
          if (((&DAT_00bc6980)[param_1] == 0) ||
             (((&DAT_00bc6980)[param_1] & 0xf0000000) != 0x40000000)) {
            IconPath_CursorGrab();
            (&DAT_00bc6980)[param_1] = iVar3;
          }
          else {
            IconPath_CursorGrab();
            (&DAT_00bc6980)[param_1] = iVar3;
          }
          goto LAB_004e6851;
        }
      }
    }
    INTERFACESOUND_CURSORDROPOBJECT();
    (&DAT_00bc6980)[param_1] = iVar3;
    goto LAB_004e6851;
  }
  if (0 < (int)uVar4) {
    uVar10 = 0x90;
    uVar9 = TheActivePlayerGetter(0x90);
    iVar3 = TheTypedLookup(uVar9,uVar10);
    if (iVar3 == 0) {
      return;
    }
    local_28 = 0;
    local_24 = 0;
    iVar3 = ItemStats_GetOrQuery(uVar4,&local_28,0,0,0);
    if (iVar3 == 0) {
      return;
    }
    bVar2 = false;
    piVar6 = (int *)(iVar3 + 0x130);
    iVar5 = 5;
    do {
      if ((piVar6[-5] != 0) && (*piVar6 == 0)) {
        bVar2 = true;
      }
      piVar6 = piVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if ((!bVar2) && (*(int *)(iVar3 + 0x2c) == 0)) {
      return;
    }
    uVar4 = (&DAT_00bc6980)[local_14];
    puVar1 = &DAT_00bc6980 + local_14;
    if ((uVar4 == 0) || ((uVar4 & 0xf0000000) != 0x80000000)) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar4 & 0x7fffffff;
    }
    if (local_18 == uVar7) {
      INTERFACESOUND_CURSORDROPOBJECT();
      return;
    }
    if (uVar4 == 0) {
LAB_004e66d1:
      INTERFACESOUND_CURSORDROPOBJECT();
    }
    else if ((uVar4 & 0xf0000000) == 0x80000000) {
      local_28 = 0;
      local_24 = 0;
      ItemStats_GetOrQuery(uVar4 & 0x7fffffff,&local_28,0,0,0);
      if ((*puVar1 == 0) || ((*puVar1 & 0xf0000000) != 0x80000000)) {
        Cursor_SetHeldAndDropSound(local_14,7);
      }
      else {
        Cursor_SetHeldAndDropSound(local_14,7);
      }
    }
    else {
      if (uVar4 == 0) goto LAB_004e66d1;
      if ((uVar4 & 0xf0000000) == 0) {
        ActionBar_SpellFromSlotTag();
        ActionSlot_CursorGrab();
      }
      else {
        if (((uVar4 == 0) || ((uVar4 & 0xf0000000) != 0x40000000)) ||
           (iVar3 = Macro_IconSlotIsValid(), iVar3 == 0)) goto LAB_004e66d1;
        if ((*puVar1 == 0) || ((*puVar1 & 0xf0000000) != 0x40000000)) {
          IconPath_CursorGrab();
        }
        else {
          IconPath_CursorGrab();
        }
      }
    }
    *puVar1 = local_18 | 0x80000000;
    uVar10 = Player_C_ItemActionCount();
    (&DAT_00bc6390)[local_14] = uVar10;
    goto LAB_004e6851;
  }
  if (local_24 == 0) {
    return;
  }
  uVar4 = (&DAT_00bc6980)[param_1];
  if ((uVar4 == 0) || ((uVar4 & 0xf0000000) != 0x40000000)) {
    uVar7 = 0;
  }
  else {
    uVar7 = uVar4 & 0xbfffffff;
  }
  if (local_24 == uVar7) {
    INTERFACESOUND_CURSORDROPOBJECT();
    return;
  }
  if (uVar4 == 0) {
LAB_004e6834:
    INTERFACESOUND_CURSORDROPOBJECT();
  }
  else if ((uVar4 & 0xf0000000) == 0x80000000) {
    local_20 = 0;
    local_1c = 0;
    ItemStats_GetOrQuery(uVar4 & 0x7fffffff,&local_20,0,0,0);
    if (((&DAT_00bc6980)[param_1] == 0) || (((&DAT_00bc6980)[param_1] & 0xf0000000) != 0x80000000))
    {
      Cursor_SetHeldAndDropSound(param_1,7);
    }
    else {
      Cursor_SetHeldAndDropSound(param_1,7);
    }
  }
  else {
    if (uVar4 == 0) goto LAB_004e6834;
    if ((uVar4 & 0xf0000000) == 0) {
      ActionBar_SpellFromSlotTag();
      ActionSlot_CursorGrab();
    }
    else {
      if (((uVar4 == 0) || ((uVar4 & 0xf0000000) != 0x40000000)) ||
         (iVar3 = Macro_IconSlotIsValid(), iVar3 == 0)) goto LAB_004e6834;
      if (((&DAT_00bc6980)[param_1] == 0) || (((&DAT_00bc6980)[param_1] & 0xf0000000) != 0x40000000)
         ) {
        IconPath_CursorGrab();
      }
      else {
        IconPath_CursorGrab();
      }
    }
  }
  (&DAT_00bc6980)[param_1] = local_24 | 0x40000000;
LAB_004e6851:
  ActionBar_CommitSlotOpcode128(0);
  return;
}

