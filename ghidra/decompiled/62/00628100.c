
void __fastcall
UnitCombatLog_C_LogPeriodicDamage(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined1 local_824 [2048];
  undefined1 local_24 [8];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;
  char *local_8;
  
  local_10 = param_1;
  local_c = param_2;
  uVar8 = UnitCombatLog_C_ResistancesName();
  puVar7 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  local_8 = (char *)uVar8;
  if (((((local_8 != (char *)0x0) && (*local_8 != '\0')) && (-1 < param_3)) &&
      ((param_3 <= DAT_00c0d78c && (iVar1 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar1 != 0)))) &&
     (((*(uint *)(iVar1 + 0x18) & 0x180) == 0 &&
      (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
    cVar4 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_1c,*puVar7,puVar7[1],&local_14,local_24,local_18)
    ;
    iVar2 = param_4;
    if (cVar4 != '\0') {
      RetPop4_30(param_4);
      uVar6 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
      if (iVar2 == 0) {
        if (param_6 != 0) {
          UnitCombatLog_C_LogSpellAbsorb(param_5,local_c,local_10,1);
          return;
        }
        if (param_7 != 0) {
          UnitCombatLog_C_LogSpellResist(param_5,local_c,local_10,1);
          return;
        }
      }
      else {
        param_3 = 0;
        param_5 = UnitCombatLog_C_PeriodicAuraDamageKey(&param_3);
        uVar8 = UnitCombatLog_NegativeChannel();
        pcVar5 = (char *)((ulonglong)uVar8 >> 0x20);
        param_4 = (int)uVar8;
        if (((param_4 != 0x5e) && (pcVar5 != (char *)0x0)) && (*pcVar5 != '\0')) {
          pcVar5 = (char *)FrameScript_GetText(0);
          if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
            UnitCombatLog_C_WarnStringfileMiss();
          }
          else {
            if (param_3 == 0) {
              SStr_PrintfVaStack(local_824,0x800,pcVar5,iVar2,local_8,uVar6);
            }
            else if (param_3 == 1) {
              uVar6 = UnitCombatLog_C_ObjectName(uVar6);
              SStr_PrintfVaStack(local_824,0x800,pcVar5,iVar2,local_8,uVar6);
            }
            else if (param_3 == 2) {
              uVar6 = UnitCombatLog_C_ObjectName(iVar2,local_8,uVar6);
              SStr_PrintfVaStack(local_824,0x800,pcVar5,uVar6);
            }
            else if (param_3 == 3) {
              uVar6 = UnitCombatLog_C_ObjectName(uVar6);
              uVar6 = UnitCombatLog_C_ObjectName(iVar2,local_8,uVar6);
              SStr_PrintfVaStack(local_824,0x800,pcVar5,uVar6);
            }
            iVar3 = param_7;
            iVar1 = param_6;
            UnitCombatLog_C_PostHitTrailers(iVar2,param_6,param_7,0,0);
            if (local_14 == 0) {
              if (0 < iVar3) {
                UnitCombatLog_C_CombatTextPair(iVar3);
                return;
              }
              if (iVar1 != 0) {
                UnitCombatLog_C_CombatTextPair(iVar1);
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

