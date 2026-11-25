
void __fastcall
UnitCombatLog_C_LogSpellDamage(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,byte param_9)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 local_82c [2048];
  undefined1 local_2c [8];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined4 *local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_1c = param_2;
  uVar7 = UnitCombatLog_C_ResistancesName();
  puVar6 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  local_18 = (char *)uVar7;
  if (((((local_18 != (char *)0x0) && (*local_18 != '\0')) && (-1 < param_3)) &&
      ((param_3 <= DAT_00c0d78c && (iVar2 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar2 != 0)))) &&
     (((*(uint *)(iVar2 + 0x18) & 0x180) == 0 &&
      (**(char **)(iVar2 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
    cVar1 = UnitCombatLog_C_SourceOrTargetInRange(*param_2,param_2[1],local_24,*puVar6,puVar6[1],&local_8,local_2c,local_20);
    if (cVar1 != '\0') {
      uVar4 = *(undefined4 *)(iVar2 + 0x1e0 + DAT_00c0e080 * 4);
      if (param_4 == 0) {
        if (param_6 != 0) {
          UnitCombatLog_C_LogSpellAbsorb(local_10,local_14,param_2,0);
          return;
        }
        if (param_8 != 0) {
          UnitCombatLog_FormatMissResult(*param_2,param_2[1],*local_14,local_14[1],0);
          return;
        }
        if (param_7 != 0) {
          UnitCombatLog_C_LogSpellResist(local_10,local_14,param_2,0);
          return;
        }
      }
      else {
        Unit_C_FlashNameplateRed();
        local_c = 0;
        iVar2 = Resistances_FlaggedRowIndex();
        if (param_5 == iVar2) {
          if ((param_9 & 2) == 0) {
            pcVar3 = (char *)UnitCombatLog_C_SpellLogString(&local_c);
          }
          else {
            pcVar3 = (char *)UnitCombatLog_C_SpellLogCritString(&local_c);
          }
        }
        else if ((param_9 & 2) == 0) {
          pcVar3 = (char *)UnitCombatLog_C_SchoolGlobal(&local_c);
        }
        else {
          pcVar3 = (char *)UnitCombatLog_C_CritSchoolGlobal(&local_c);
        }
        iVar2 = UnitCombatLog_HarmMsgId();
        if (((iVar2 != 0x5e) && (pcVar3 != (char *)0x0)) && (*pcVar3 != '\0')) {
          pcVar3 = (char *)FrameScript_GetText(0);
          if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
            UnitCombatLog_C_WarnStringfileMiss();
          }
          else {
            if (local_c == 0) {
              SStr_PrintfVaStack(local_82c,0x800,pcVar3,uVar4,param_4,local_18);
            }
            if (local_c == 1) {
              uVar4 = UnitCombatLog_C_ObjectName(uVar4,param_4,local_18);
              SStr_PrintfVaStack(local_82c,0x800,pcVar3,uVar4);
            }
            else if (local_c == 2) {
              uVar5 = UnitCombatLog_C_ObjectName(param_4,local_18);
              SStr_PrintfVaStack(local_82c,0x800,pcVar3,uVar4,uVar5);
            }
            else if (local_c == 3) {
              uVar5 = UnitCombatLog_C_ObjectName(param_4,local_18);
              uVar4 = UnitCombatLog_C_ObjectName(uVar4,uVar5);
              SStr_PrintfVaStack(local_82c,0x800,pcVar3,uVar4);
            }
            UnitCombatLog_C_PostHitTrailers(param_4,param_6,param_7,param_8,0);
            if (local_8 == 0) {
              if (0 < param_7) {
                UnitCombatLog_C_CombatTextPair(param_7);
                return;
              }
              if (param_8 != 0) {
                UnitCombatLog_C_PostInterruptKeyFormatted();
                return;
              }
              if (param_6 != 0) {
                UnitCombatLog_C_CombatTextPair(param_6);
                return;
              }
              UnitCombatLog_C_PostInterruptKeyFormatted();
              return;
            }
          }
        }
      }
    }
  }
  return;
}

