
void __fastcall UnitCombatLog_C_LogSpellInterrupt(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c [2];
  
  if (param_3 < 0) {
    return;
  }
  if (DAT_00c0d78c < param_3) {
    return;
  }
  iVar1 = *(int *)(DAT_00c0d788 + param_3 * 4);
  if (iVar1 == 0) {
    return;
  }
  if ((*(uint *)(iVar1 + 0x18) & 0x180) != 0) {
    return;
  }
  if (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) == '\0') {
    return;
  }
  local_14 = param_1;
  local_10 = param_2;
  cVar2 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_20,*param_2,param_2[1],&param_3,local_1c,local_18);
  if (cVar2 == '\0') {
    return;
  }
  UnitCombatLog_C_SpellInterruptKey(local_c);
  if (local_c[0] == 0) {
    return;
  }
  pcVar3 = (char *)FrameScript_GetText(0);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    UnitCombatLog_C_WarnStringfileMiss();
    return;
  }
  uVar4 = UnitCombatLog_HarmMsgId();
  if (local_c[0] == 1) {
    uVar5 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
  }
  else {
    if (local_c[0] != 2) {
      if (local_c[0] == 3) {
        uVar5 = UnitCombatLog_C_ObjectName(*(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4));
        uVar5 = UnitCombatLog_C_ObjectName(uVar5);
        UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
      }
      goto LAB_00626b53;
    }
    uVar5 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
  }
  uVar5 = UnitCombatLog_C_ObjectName(uVar5);
  UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
LAB_00626b53:
  if (param_3 != 0) {
    return;
  }
  UnitCombatLog_C_PostInterruptKeyDirect();
  return;
}

