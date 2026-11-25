
void __fastcall UnitCombatLog_Step_2(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14 [2];
  int local_c;
  undefined4 local_8;
  
  local_1c = param_1;
  local_18 = param_2;
  cVar1 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_24,*param_2,param_2[1],&local_c,local_20,&local_8);
  if (cVar1 != '\0') {
    local_8 = *(undefined4 *)(param_3 + 0x1e0 + DAT_00c0e080 * 4);
    cVar1 = UnitCombatLog_C_Field18Bit4();
    if (cVar1 == '\0') {
      pcVar2 = (char *)UnitCombatLog_C_SimpleCastString(local_14);
    }
    else {
      pcVar2 = (char *)UnitCombatLog_C_SimplePerformString(local_14);
    }
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      pcVar2 = (char *)FrameScript_GetText(0);
      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
        UnitCombatLog_C_WarnStringfileMiss();
      }
      else {
        uVar3 = UnitCombatLog_HarmOrGainMsgId(param_3);
        if (local_14[0] == 0) {
          UnitCombatLog_C_PostUnlessType5e(uVar3,pcVar2,local_8);
        }
        else if (local_14[0] == 1) {
          uVar4 = UnitCombatLog_C_ObjectName(local_8);
          UnitCombatLog_C_PostUnlessType5e(uVar3,pcVar2,uVar4);
        }
        else if (local_14[0] == 2) {
          uVar4 = UnitCombatLog_C_ObjectName();
          UnitCombatLog_C_PostUnlessType5e(uVar3,pcVar2,local_8,uVar4);
        }
        else if (local_14[0] == 3) {
          uVar4 = UnitCombatLog_C_ObjectName();
          uVar4 = UnitCombatLog_C_ObjectName(local_8,uVar4);
          UnitCombatLog_C_PostUnlessType5e(uVar3,pcVar2,uVar4);
        }
        if (local_c == 0) {
          UnitCombatLog_C_PostInterruptKeyDirect();
          return;
        }
      }
    }
  }
  return;
}

