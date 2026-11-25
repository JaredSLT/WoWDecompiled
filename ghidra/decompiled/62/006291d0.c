
void __fastcall
UnitCombatLog_C_LogEnchantAdd(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4,char param_5)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined1 local_824 [2048];
  undefined1 local_24 [8];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  local_10 = param_2;
  cVar2 = UnitCombatLog_C_SourceOrTargetInRange(*param_3,param_3[1],local_1c,*param_2,param_2[1],&local_8,local_24,local_18);
  if ((((cVar2 != '\0') && (-1 < param_4)) && (param_4 <= DAT_00c0d7dc)) &&
     ((iVar1 = *(int *)(DAT_00c0d7d8 + param_4 * 4), iVar1 != 0 &&
      ((*(byte *)(iVar1 + 0x5c) & 2) == 0)))) {
    pcVar3 = (char *)FrameScript_GetText(0);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      UnitCombatLog_C_WarnStringfileMiss();
    }
    else {
      uVar5 = *(undefined4 *)(iVar1 + 0x34 + DAT_00c0e080 * 4);
      if (local_c == 0) {
        if (local_8 == 0) {
          SStr_PrintfVaStack(local_824,0x800,pcVar3,uVar5);
        }
        else {
          uVar4 = UnitCombatLog_C_ObjectName(*(undefined4 *)(local_14 + 8));
          SStr_PrintfVaStack(local_824,0x800,pcVar3,uVar5,uVar4);
        }
      }
      else if (local_8 == 0) {
        uVar5 = UnitCombatLog_C_ObjectName(uVar5);
        SStr_PrintfVaStack(local_824,0x800,pcVar3,uVar5);
      }
      else {
        uVar4 = UnitCombatLog_C_ObjectName(*(undefined4 *)(local_14 + 8));
        uVar5 = UnitCombatLog_C_ObjectName(uVar5,uVar4);
        SStr_PrintfVaStack(local_824,0x800,pcVar3,uVar5);
      }
      if (param_5 == '\0') {
        puVar7 = local_824;
        puVar6 = &DAT_0082e280;
        uVar5 = 0x44;
      }
      else {
        puVar7 = local_824;
        puVar6 = &DAT_0082e280;
        uVar5 = UnitCombatLog_GainMsgId(&DAT_0082e280,puVar7);
      }
      UnitCombatLog_C_PostUnlessType5e(uVar5,puVar6,puVar7);
      if (local_8 == 0) {
        UnitCombatLog_C_PostInterruptKeyDirect();
        return;
      }
    }
  }
  return;
}

