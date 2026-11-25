
void __fastcall UnitCombatLog_C_LogAuraStolen(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [8];
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if (((((-1 < param_3) && (param_3 <= DAT_00c0d78c)) &&
       (iVar1 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar1 != 0)) &&
      (((*(uint *)(iVar1 + 0x18) & 0x180) == 0 &&
       (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) &&
     (local_c = param_2, local_8 = param_1,
     cVar2 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_20,*param_2,param_2[1],&local_10,local_1c,
                          local_18), cVar2 != '\0')) {
    uVar4 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
    param_3 = 0;
    pcVar3 = (char *)UnitCombatLog_C_AuraStolenString(&param_3);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar3 = (char *)FrameScript_GetText(0);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        UnitCombatLog_C_WarnStringfileMiss();
      }
      else {
        if (param_3 == 0) {
          UnitCombatLog_C_PostUnlessType5e(0x45,pcVar3,uVar4);
        }
        else if ((param_3 == 1) || (param_3 == 2)) {
          uVar4 = UnitCombatLog_C_ObjectName(uVar4);
          UnitCombatLog_C_PostUnlessType5e(0x45,pcVar3,uVar4);
        }
        else if (param_3 == 3) {
          uVar4 = UnitCombatLog_C_ObjectName(uVar4);
          uVar4 = UnitCombatLog_C_ObjectName(uVar4);
          UnitCombatLog_C_PostUnlessType5e(0x45,pcVar3,uVar4);
        }
        if (local_10 == 0) {
          UnitCombatLog_C_PostInterruptKeyDirect();
          return;
        }
      }
    }
  }
  return;
}

