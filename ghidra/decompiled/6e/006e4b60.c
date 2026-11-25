
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-combat.md: TryCast is this address */

undefined4 __fastcall
TryCast(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  int local_30;
  uint local_2c;
  int local_28;
  int *local_1c;
  int *local_18;
  char local_12;
  char local_11;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 < 0) {
    return 0;
  }
  if (DAT_00c0d78c < param_2) {
    return 0;
  }
  piVar5 = *(int **)(DAT_00c0d788 + param_2 * 4);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  if ((*(byte *)(piVar5 + 6) & 0x40) != 0) {
    return 0;
  }
  local_28 = param_2;
  local_1c = piVar5;
  local_18 = param_1;
  iVar3 = Player_C_CheckActionMode();
  if (iVar3 == 0) {
    return 0;
  }
  if (piVar5[0x3d] == 0x2f) {
    if (piVar5[0x6a] != 0) {
      CraftInfo_SelectMode();
      return 0;
    }
    iVar3 = SkillLineAbility_FindValue(param_2);
    if (((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 4), iVar3 < 0)) || (DAT_00c0d930 < iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0d92c + iVar3 * 4);
    }
    if (iVar3 == 0) {
      return 0;
    }
    TradeSkill_SelectIndexAndRebuild();
    return 0;
  }
  cVar2 = Unit_C_IsDeadOrGhost();
  piVar5 = local_18;
  if ((cVar2 != '\0') && ((local_1c[6] & 0x800000U) == 0)) {
    HandleCastFailed(0xffffffff,0xffffffff,0);
    return 0;
  }
  if (local_1c[0x3d] == 0x4e) {
    Unit_C_AttackOrPetIfTargetOk(param_4,param_5);
    return 0;
  }
  if ((local_1c[0x3d] == 99) && (lVar7 = Unit_C_ActivePlayerQword1d28(), lVar7 != 0)) {
    HandleCastFailed(0xffffffff,0xffffffff,0);
    return 0;
  }
  if ((local_1c[0x3d] == 0x7f) && (lVar7 = Unit_C_ActivePlayerQword1d28(), lVar7 != 0)) {
    HandleCastFailed(0xffffffff,0xffffffff,0);
    return 0;
  }
  iVar3 = local_1c[0x3d];
  if ((((iVar3 == 0x35) || (iVar3 == 0x36)) || (iVar3 == 0x5c)) &&
     (lVar7 = Unit_C_ActivePlayerQword1d28(), lVar7 != 0)) {
    HandleCastFailed(0xffffffff,0xffffffff,0);
    return 0;
  }
  if (param_2 == DAT_00ceca88) {
    MasterSoundEffects_PlayNamed();
    return 0;
  }
  cVar2 = IsTargeting();
  if (cVar2 != '\0') {
    AbortCast(0x1c);
  }
  local_11 = '\x01';
  if ((param_3 != 0) &&
     (uVar4 = (*(code *)**(undefined4 **)(param_3 + 0x110))(), (uVar4 & 0x40) == 0)) {
    local_11 = '\0';
  }
  cVar2 = IsCasting();
  if (cVar2 != '\0') {
    if ((DAT_00ceca88 < 0) || (DAT_00c0d78c < DAT_00ceca88)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0d788 + DAT_00ceca88 * 4);
    }
    if ((*(uint *)(iVar3 + 0x18) & 0x404) == 0) {
      HandleCastFailed(0xffffffff,0xffffffff,0);
      return 0;
    }
  }
  cVar2 = Spell_CheckReagentsOrCastFail(1);
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = CheckPowerAndForm(1,1);
  piVar1 = local_1c;
  if (cVar2 == '\0') {
    return 0;
  }
  if (((*(byte *)(local_1c + 6) & 2) != 0) &&
     (iVar3 = (**(code **)(*piVar5 + 0x98))(2,0), iVar3 == 0)) {
    HandleCastFailed(piVar1[0x3a],piVar1[0x3b],0);
    return 0;
  }
  if ((((piVar1[7] & 0x500000U) != 0) && (cVar2 = Unit_C_IsActivePlayer(), cVar2 != '\0')) &&
     ((lVar7 = *(longlong *)local_18[2], lVar8 = TheActivePlayerGetter(), lVar8 != lVar7 ||
      (*(char *)(local_18[0x39a] + 0x1029) == '\0')))) {
    if (*(char *)(local_18[0x44] + 0x79) == '\x04') {
      HandleCastFailed(0xffffffff,0xffffffff,0);
      return 0;
    }
    HandleCastFailed(0xffffffff,0xffffffff,0);
    return 0;
  }
  piVar5 = local_1c;
  local_12 = '\0';
  cVar2 = Spell_C_RecHasTargetingFlags();
  if (cVar2 != '\0') {
    cVar2 = Guid_ReadQwordNonZero();
    if ((cVar2 == '\0') && (iVar3 = Unit_C_CheckAttackTarget(&param_4), iVar3 == 0)) {
      return 0;
    }
    cVar2 = Spell_C_RecFlagBit20();
    if (cVar2 == '\0') {
      local_12 = '\x01';
    }
  }
  cVar2 = Spell_C_CanTargetUnit(param_4,param_5,1);
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = Unit_C_GateSpellCast(piVar5,param_3);
  if (cVar2 == '\0') {
    return 0;
  }
  if (param_3 == 0) {
    MasterSoundEffects_PlayNamed();
  }
  else {
    Sound_Open82000IfFlag8OrField340();
  }
  puVar6 = &DAT_00ceac48;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  DAT_00ceac58 = local_28;
  if (param_3 == 0) {
    DAT_00ceac48 = *(undefined4 *)local_18[2];
    DAT_00ceac4c = ((undefined4 *)local_18[2])[1];
  }
  else {
    DAT_00ceac48 = **(undefined4 **)(param_3 + 8);
    DAT_00ceac4c = (*(undefined4 **)(param_3 + 8))[1];
  }
  DAT_00ceac50 = *(undefined4 *)local_18[2];
  DAT_00ceac54 = ((undefined4 *)local_18[2])[1];
  if (local_11 != '\0') {
    cVar2 = Unit_C_IsActivePlayer();
    DAT_00cecaa4 = 1;
    if (cVar2 != '\0') goto LAB_006e4fe3;
  }
  DAT_00cecaa4 = 0;
LAB_006e4fe3:
  DAT_00cead5c = 0;
  iVar3 = (**(code **)(*local_18 + 0xb4))(local_28);
  if (((-1 < iVar3) || ((local_1c[6] & 0x404U) != 0)) &&
     ((param_3 == 0 ||
      (uVar4 = (*(code *)**(undefined4 **)(param_3 + 0x110))(), (uVar4 & 0x40) != 0)))) {
    SetOrRestoreIdCeca88Call();
  }
  cVar2 = Spell_C_ArmCast(param_4,param_5);
  if (cVar2 == '\0') {
    if (((local_1c[6] & 0x200U) != 0) || ((char)DAT_00cecac0 < '\0')) {
      DAT_00cecac0 = 0;
      HandleCastFailed(0xffffffff,0xffffffff,0);
      FrameScript_SignalTwiceViaE5bf0();
      return 0;
    }
    InterfaceCursor_SetMode();
    GxPalette_StoreBe2c2cThenBlit();
    piVar5 = local_1c + 0x3d;
    DAT_00ceca90 = 0;
    _DAT_00cecad4 = 0;
    uVar4 = 0;
    do {
      iVar3 = *piVar5;
      if (((((iVar3 == 0x32) || (iVar3 == 0x68)) || (iVar3 == 0x69)) ||
          ((iVar3 == 0x6a || (iVar3 == 0x6b)))) || ((iVar3 == 0x4c || (iVar3 == 0x51)))) {
        DAT_00ceca90 = local_1c[uVar4 + 0x3d] == 0x51;
        local_30 = *local_1c;
        local_2c = local_30 >> 0x1f | 0xb0000000;
        iVar3 = DBCache_GameObjectStats_C_GetOrRequest(local_1c[uVar4 + 0x6a],&local_30,Spell_C_SpawnGroundReticle,local_30,0);
        if ((((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 4), -1 < iVar3)) && (iVar3 <= DAT_00c0dcf0))
           && (*(int *)(DAT_00c0dcec + iVar3 * 4) != 0)) {
          (**(code **)(*local_18 + 0x14))(&local_30);
          DAT_00ceca8c = WorldObj_CreateBranchOnWmo(0,0,0,0,0);
          Spell_SetByte0DBit0();
        }
        break;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < 3);
    *(undefined4 *)(DAT_00cf0bd8 + 0x1100) = 1;
  }
  if (((DAT_00cead5c == *local_1c) && (local_12 != '\0')) && (cVar2 = Guid_ReadQwordNonZero(), cVar2 == '\0')
     ) {
    Unit_C_AttackOrPetIfTargetOk(param_4,param_5);
  }
  FrameScript_SignalTwiceViaE5bf0();
  return 1;
}

