
void __fastcall UnitCombatLog_C_LogEnvironmentalDamage(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  char *pcVar5;
  float10 fVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 local_8ac [2048];
  undefined1 local_ac [128];
  undefined1 local_2c [12];
  undefined1 local_20 [12];
  int *local_14;
  int *local_10;
  float local_c;
  int local_8;
  
  if (((*param_1 != 0 || param_1[1] != 0) && (-1 < param_2)) && (param_2 < 6)) {
    local_10 = param_1;
    local_8 = param_2;
    iVar1 = Player_C_CombatLogRelation();
    piVar2 = (int *)TheTypedLookup(*param_1,param_1[1],0x152);
    if (piVar2 != (int *)0x0) {
      StormHashC4edb0_FindEqualName();
      fVar6 = (float10)UnitCombatLog_C_RelationRange();
      local_c = (float)fVar6;
      uVar8 = 0x90;
      uVar7 = TheActivePlayerGetter(0x90);
      local_14 = (int *)TheTypedLookup(uVar7,uVar8);
      if (local_14 != (int *)0x0) {
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x14))(local_2c);
        pfVar4 = (float *)(**(code **)(*local_14 + 0x14))(local_20);
        if ((pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
            (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) +
            (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) < local_c * local_c) {
          Unit_C_FlashNameplateRed();
          pcVar5 = &DAT_008636dc;
          if (iVar1 != 0) {
            pcVar5 = s_OTHER_008636d4;
          }
          SStr_PrintfVaStack(local_ac,0x80,s_VSENVIRONMENTALDAMAGE__s__s_008636b8,
                       (&PTR_s_FATIGUE_0080dcac)[local_8],pcVar5);
          local_8 = UnitCombatLog_C_MeleeChatType();
          if (local_8 != 0x5e) {
            pcVar5 = (char *)FrameScript_GetText(0);
            if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
              UnitCombatLog_C_WarnStringfileMiss();
            }
            else {
              if (iVar1 == 0) {
                SStr_PrintfVaStack(local_8ac,0x800,pcVar5);
              }
              else {
                uVar8 = UnitCombatLog_C_ObjectName(param_3);
                SStr_PrintfVaStack(local_8ac,0x800,pcVar5,uVar8);
              }
              UnitCombatLog_C_PostHitTrailers(param_3,param_4,param_5,0,0);
              if (iVar1 == 0) {
                if (0 < param_5) {
                  UnitCombatLog_C_CombatTextPair(param_5);
                  return;
                }
                if (param_4 != 0) {
                  UnitCombatLog_C_CombatTextPair(param_4);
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
  }
  return;
}

