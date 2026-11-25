
void __fastcall
UnitCombatLog_C_LogMeleeHit(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
            undefined4 param_5,int param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 local_81c [2048];
  uint local_1c;
  undefined4 local_18;
  char *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_1[1];
  local_18 = param_2;
  local_14 = (char *)UnitCombatLog_C_ResistancesName();
  if ((local_14 != (char *)0x0) && (*local_14 != '\0')) {
    local_c = 0;
    uVar6 = 0;
    piVar1 = param_1 + 0x1a;
    do {
      if (piVar1[-0x19] < 0) break;
      local_c = local_c + *piVar1;
      uVar6 = uVar6 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar6 < 5);
    local_10 = 0;
    uVar6 = 0;
    piVar1 = param_1 + 0x1f;
    do {
      if (piVar1[-0x1e] < 0) break;
      local_10 = local_10 + *piVar1;
      uVar6 = uVar6 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar6 < 5);
    local_8 = 0;
    iVar2 = Resistances_FlaggedRowIndex();
    if (iVar4 == iVar2) {
      local_1c = param_4 & 0x80;
      if (local_1c == 0) {
        pcVar3 = (char *)UnitCombatLog_C_CombatHitKey(&local_8);
      }
      else {
        pcVar3 = (char *)UnitCombatLog_C_CombatHitCritKey(&local_8);
      }
    }
    else {
      local_1c = param_4 & 0x80;
      if (local_1c == 0) {
        pcVar3 = (char *)UnitCombatLog_C_CombatHitSchoolKey(&local_8);
      }
      else {
        pcVar3 = (char *)UnitCombatLog_C_CombatHitCritSchoolKey(&local_8);
      }
    }
    iVar4 = UnitCombatLog_C_MeleeChatType();
    if ((((iVar4 != 0x5e) && (pcVar3 != (char *)0x0)) && (*pcVar3 != '\0')) && (local_8 != 0)) {
      pcVar3 = (char *)FrameScript_GetText(0);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        UnitCombatLog_C_WarnStringfileMiss();
      }
      else {
        if ((local_8 == 1) || (local_8 == 2)) {
          uVar5 = UnitCombatLog_C_ObjectName(*param_1,local_14);
          SStr_PrintfVaStack(local_81c,0x800,pcVar3,uVar5);
        }
        else if (local_8 == 3) {
          uVar5 = UnitCombatLog_C_ObjectName(*param_1,local_14);
          uVar5 = UnitCombatLog_C_ObjectName(uVar5);
          SStr_PrintfVaStack(local_81c,0x800,pcVar3,uVar5);
        }
        iVar4 = local_10;
        UnitCombatLog_C_PostHitTrailers(*param_1,local_c,local_10,param_7,param_4);
        if (param_6 == 0) {
          if (0 < iVar4) {
            UnitCombatLog_C_CombatTextPair(iVar4);
            return;
          }
          if (param_7 != 0) {
            UnitCombatLog_C_CombatTextPair(param_7);
            return;
          }
          if (local_c != 0) {
            UnitCombatLog_C_CombatTextPair(local_c);
            return;
          }
          if (local_1c == 0) {
            UnitCombatLog_C_PostInterruptKeyFormatted();
            return;
          }
          UnitCombatLog_C_PostInterruptKeyFormatted();
          return;
        }
      }
    }
  }
  return;
}

