
void __fastcall SpellBook_CastSlot(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  int local_8;
  
  local_18[3] = param_2;
  uVar1 = SpellAction_ReturnStoredSpell();
  if (0 < (int)uVar1) {
    SpellBook_PickupIcon();
    return;
  }
  if (param_1 < 0x400) {
    if (param_2 == 0) {
      uVar5 = (&DAT_00b700f0)[param_1];
    }
    else {
      uVar5 = (&DAT_00b6f098)[param_1];
    }
  }
  else {
    uVar5 = 0;
  }
  INTERFACESOUND_CURSORDROPOBJECT();
  if (uVar5 != uVar1) {
    if (((int)uVar5 < 0) || (DAT_00c0d78c < (int)uVar5)) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(DAT_00c0d788 + uVar5 * 4);
      if ((local_8 != 0) && (*(int *)(local_8 + 0xf4) == 0x2f)) {
        Player_C_TryCast(0,0);
        return;
      }
    }
    iVar3 = local_8;
    iVar2 = SpellBook_SpellIsKnown();
    if (iVar2 == 0) {
      uVar1 = Spell_C_GetTargetingSpellId();
      if (uVar5 == uVar1) {
        AbortCast_IfTargeting();
        return;
      }
      if (iVar3 != 0) {
        uVar1 = 0;
        piVar4 = (int *)(iVar3 + 0x16c);
        do {
          if (*piVar4 == 0x24) {
            uVar1 = *(uint *)(iVar3 + 0x1a8 + uVar1 * 4);
            if (uVar1 != 0) {
              uVar7 = 0x90;
              uVar6 = TheActivePlayerGetter(0x90);
              iVar3 = TheTypedLookup(uVar6,uVar7);
              if (((int)uVar1 < 0) || (DAT_00c0d778 < (int)uVar1)) {
                iVar2 = 0;
              }
              else {
                iVar2 = *(int *)(DAT_00c0d774 + uVar1 * 4);
              }
              if (((iVar3 != 0) && (iVar2 != 0)) &&
                 (*(byte *)(*(int *)(iVar3 + 0x110) + 0x212) == uVar1)) {
                if ((*(byte *)(iVar2 + 0x2c) & 2) != 0) {
                  return;
                }
                Spell_C_SendCancelAura();
                return;
              }
            }
            break;
          }
          uVar1 = uVar1 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar1 < 3);
      }
      if (param_3 == 0 && param_4 == 0) {
        param_4 = DAT_00b4e2dc;
        param_3 = DAT_00b4e2d8;
      }
      if (local_18[3] == 0) {
        Player_C_TryCast(param_3,param_4);
      }
      else {
        local_20 = 0;
        local_1c = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0xffffffff;
        CDataStore_AppendU32(0x175);
        CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
        CDataStore_AppendU32(uVar5 & 0xffff | 0x1000000);
        CDataStore_Append8_SendIgnoredGuid(param_3,param_4);
        local_18[2] = 0;
        TheSendFanIn();
        if (local_18[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
          return;
        }
      }
    }
    else {
      if (local_18[3] == 0) {
        Spell_C_SendCancelAura();
        return;
      }
      uVar7 = 0x90;
      uVar6 = TheActivePlayerGetter(0x90);
      iVar3 = TheTypedLookup(uVar6,uVar7);
      if (iVar3 != 0) {
        local_20 = 0;
        local_1c = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0xffffffff;
        CDataStore_AppendU32(0x26b);
        CDataStore_Append8_SendIgnoredGuid(DAT_00b714a0,DAT_00b714a4);
        CDataStore_AppendU32(uVar5);
        local_18[2] = 0;
        TheSendFanIn();
        if (local_18[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
          return;
        }
      }
    }
  }
  return;
}

