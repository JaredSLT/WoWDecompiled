
void GameUI_SpellTargetGuid(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int *local_18;
  int local_14;
  
  iVar4 = TheTypedLookup(param_1,param_2,0x1e75);
  if ((((iVar4 != 0) && (local_14 = iVar4, iVar5 = Spell_C_GetCastSpellId(), -1 < iVar5)) &&
      (iVar5 <= DAT_00c0d78c)) && (iVar5 = *(int *)(DAT_00c0d788 + iVar5 * 4), iVar5 != 0)) {
    local_18 = (int *)(iVar5 + 0xf4);
    local_20 = 0;
    local_1c = iVar5;
    do {
      if ((*local_18 == 0x35) || (iVar7 = iVar4, *local_18 == 0x36)) {
        uVar6 = (*(code *)**(undefined4 **)(iVar4 + 0x110))();
        if ((uVar6 & 0x2000) != 0) {
          return;
        }
        if (((*(int *)(iVar5 + 0xec) != 0) &&
            ((iVar7 = ItemStats_GetClass(), *(int *)(iVar5 + 0xe8) != iVar7 ||
             (bVar2 = ItemStats_GetSubClass(), (*(uint *)(iVar5 + 0xec) & 1 << (bVar2 & 0x1f)) == 0)))) ||
           ((*(int *)(iVar5 + 0xf0) != 0 &&
            (bVar2 = ItemStats_GetInventoryType(), (*(uint *)(iVar5 + 0xf0) & 1 << (bVar2 & 0x1f)) == 0)))) {
          uVar11 = 0;
          uVar12 = 0xffffffff;
          uVar10 = 0xffffffff;
          Spell_C_GetCastSpellId(0xffffffff,0xffffffff,0);
          HandleCastFailed(uVar10,uVar12,uVar11);
          return;
        }
        iVar5 = local_18[0x2d];
        if ((iVar5 < 0) || (DAT_00c0d7dc < iVar5)) {
          local_24 = 0;
        }
        else {
          local_24 = *(int *)(DAT_00c0d7d8 + iVar5 * 4);
          if ((((local_24 != 0) && ((*(byte *)(local_24 + 0x5c) & 1) != 0)) &&
              (cVar3 = Item_C_BindBitOrSpell5c(), cVar3 == '\0')) &&
             ((local_28 == 0 && (iVar5 = ItemStats_GetInventoryType(), iVar5 != 0)))) {
            DAT_00b4e3c0 = **(undefined4 **)(local_14 + 8);
            DAT_00b4e3c4 = (*(undefined4 **)(local_14 + 8))[1];
            FrameScript_SignalEvent();
            return;
          }
        }
        iVar1 = *local_18;
        uVar6 = (*(code *)**(undefined4 **)(iVar4 + 0x110))();
        iVar5 = local_1c;
        iVar7 = local_14;
        if ((uVar6 & 0x2000) != 0) goto LAB_00495f36;
        iVar1 = *(int *)(*(int *)(iVar4 + 0x114) + 0x40 + (uint)(iVar1 != 0x35) * 0xc);
        if (iVar1 == 0) goto LAB_00495f36;
        iVar4 = local_14;
        if (((-1 < iVar1) && (iVar1 <= DAT_00c0d7dc)) &&
           ((iVar7 = *(int *)(DAT_00c0d7d8 + iVar1 * 4), iVar7 != 0 && (local_24 != 0)))) {
          DAT_00b4e3c0 = **(undefined4 **)(local_14 + 8);
          DAT_00b4e3c4 = (*(undefined4 **)(local_14 + 8))[1];
          FrameScript_SignalEventArgs(0x193,&DAT_0082e424,*(undefined4 *)(iVar7 + 0x34 + DAT_00c0e080 * 4),
                       *(undefined4 *)(local_24 + 0x34 + DAT_00c0e080 * 4));
          return;
        }
      }
      else {
LAB_00495f36:
        iVar4 = iVar7;
        if (*local_18 == 0x7f) {
          uVar6 = (*(code *)**(undefined4 **)(iVar7 + 0x110))();
          if ((uVar6 & 0x40000) == 0) {
            uVar11 = 0;
            uVar12 = 0xffffffff;
            uVar10 = 0xffffffff;
            Spell_C_GetCastSpellId(0xffffffff,0xffffffff,0);
            HandleCastFailed(uVar10,uVar12,uVar11);
            return;
          }
          local_40 = 0;
          local_3c = 0;
          iVar4 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar7 + 8) + 0xc),&local_40,0,0,0);
          local_24 = iVar4;
          if (iVar4 != 0) {
            uVar10 = 0x90;
            uVar8 = TheActivePlayerGetter(0x90);
            iVar5 = TheTypedLookup(uVar8,uVar10);
            iVar4 = ActivePlayer_FindU16StrideCAt848(*(undefined4 *)(iVar4 + 0x40));
            if (iVar4 < 0) {
LAB_00496119:
              uVar10 = *(undefined4 *)(local_24 + 0x44);
              uVar12 = *(undefined4 *)(local_24 + 0x40);
              uVar11 = 0;
              Spell_C_GetCastSpellId(uVar12,uVar10,0);
              HandleCastFailed(uVar12,uVar10,uVar11);
              return;
            }
            local_38 = **(undefined4 **)(iVar5 + 8);
            local_34 = (*(undefined4 **)(iVar5 + 8))[1];
            lVar9 = TheActivePlayerGetter();
            if (lVar9 == CONCAT44(local_34,local_38)) {
              uVar6 = (uint)*(ushort *)(*(int *)(iVar5 + 0xe68) + (iVar4 * 3 + 0x213) * 4);
              if (uVar6 != 0) {
                uVar6 = uVar6 + *(ushort *)(*(int *)(iVar5 + 0xe68) + 0x852 + iVar4 * 0xc);
              }
            }
            else {
              uVar6 = 0;
            }
            if ((int)uVar6 < *(int *)(local_24 + 0x44)) goto LAB_00496119;
          }
          Spell_C_RoundPackedEffectMods(&local_2c,local_30,0,0,0);
          iVar5 = local_1c;
          iVar4 = local_14;
          if (*(int *)(*(int *)(local_14 + 0x114) + 0x20) < local_2c) {
            uVar10 = *(undefined4 *)(*(int *)(local_14 + 8) + 0xc);
            uVar12 = 0;
            Spell_C_GetCastSpellId(uVar10,local_2c,0);
            HandleCastFailed(uVar10,local_2c,uVar12);
            return;
          }
        }
      }
      local_20 = local_20 + 1;
      local_18 = local_18 + 1;
    } while (local_20 < 3);
    Spell_C_BindTarget();
  }
  return;
}

