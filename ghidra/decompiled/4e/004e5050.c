
uint __fastcall ActionBarFrame_ActionUsable(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  *param_2 = 0;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar4,uVar5);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = (&DAT_00bc6980)[param_1];
  if (uVar3 != 0) {
    if (((uVar3 & 0xf0000000) == 0x80000000) && ((&DAT_00bc6390)[param_1] == 0)) {
      return 0;
    }
    if (((uVar3 != 0) && ((uVar3 & 0xf0000000) == 0x80000000)) &&
       (iVar2 = Spell_C_IsItemOnCooldown(), iVar2 != 0)) {
      return 0;
    }
  }
  iVar2 = ActionBar_SpellFromSlotTag();
  if (iVar2 == 0) {
    if (DAT_00b4b3e4 == 0) {
      return 0;
    }
    iVar2 = ActionBar_SlotRowF4Is4e();
    if ((iVar2 != 0) || (iVar2 = ActionBar_SlotRowHasCastBits(), iVar2 != 0)) {
      return ~*(uint *)(*(int *)(iVar1 + 0x110) + 0xa0) >> 0x11 & 1;
    }
    uVar3 = (&DAT_00bc6980)[param_1];
    if (uVar3 != 0) {
      if ((uVar3 & 0xf0000000) == 0x80000000) {
        return 1;
      }
      if (((uVar3 != 0) && ((uVar3 & 0xf0000000) == 0x40000000)) &&
         (iVar1 = Macro_IconSlotIsValid(), iVar1 != 0)) {
        return 1;
      }
    }
    iVar1 = ActionBarFrame_SpellActiveIcon();
    if (iVar1 != 0) {
      return 1;
    }
    return 0;
  }
  if (((iVar2 < 0) || (DAT_00c0d78c < iVar2)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar1 == 0)) {
    return 0;
  }
  if (param_1 == 0) {
    uVar3 = Spell_C_CanCastOnTarget();
    return uVar3 & 0xff;
  }
  iVar2 = PetInfo_CanControlPet();
  if (iVar2 != 0) {
    iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x87);
    iVar1 = *(int *)(iVar1 + 0x7c);
    if (iVar1 == -2) {
      iVar1 = *(int *)(*(int *)(iVar2 + 0x110) + 0x40);
    }
    else {
      iVar1 = *(int *)(*(int *)(iVar2 + 0x110) + 0x44 + iVar1 * 4);
    }
    iVar2 = Spell_C_GetCastTime();
    if (iVar2 <= iVar1) {
      return 1;
    }
    *param_2 = 1;
    return 0;
  }
  return 0;
}

