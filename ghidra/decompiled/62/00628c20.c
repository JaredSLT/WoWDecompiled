
undefined4 UnitCombatLog_Step(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14 [2];
  int local_c;
  int local_8;
  
  local_24 = 0;
  local_20 = 0;
  TheEightByteReader(&local_24);
  uVar6 = local_20;
  uVar5 = local_24;
  local_24 = 0;
  local_20 = 0;
  TheEightByteReader(&local_24);
  cVar2 = UnitCombatLog_C_SourceOrTargetInRange(uVar5,uVar6,local_1c,local_24,local_20,&local_8,local_18,&local_c);
  if (((cVar2 != '\0') && (pcVar3 = (char *)UnitCombatLog_C_DispelFailedString(local_14), pcVar3 != (char *)0x0)) &&
     (*pcVar3 != '\0')) {
    pcVar3 = (char *)FrameScript_GetText(0);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      UnitCombatLog_C_WarnStringfileMiss();
    }
    else {
      iVar4 = (**(code **)(*param_2 + 0x14))();
      if (iVar4 == 0) {
        do {
          local_c = 0;
          CDataStore_ReadU32(&local_c);
          if (((-1 < local_c) && (local_c <= DAT_00c0d78c)) &&
             ((iVar4 = *(int *)(DAT_00c0d788 + local_c * 4), iVar4 != 0 &&
              (((*(uint *)(iVar4 + 0x18) & 0x180) == 0 &&
               (pcVar1 = *(char **)(iVar4 + 0x1e0 + DAT_00c0e080 * 4), *pcVar1 != '\0')))))) {
            uVar5 = UnitCombatLog_HarmOrGainMsgId(iVar4);
            if (local_14[0] == 0) {
              UnitCombatLog_C_PostUnlessType5e(uVar5,pcVar3,pcVar1);
            }
            else if ((local_14[0] == 1) || (local_14[0] == 2)) {
              uVar6 = UnitCombatLog_C_ObjectName(pcVar1);
              UnitCombatLog_C_PostUnlessType5e(uVar5,pcVar3,uVar6);
            }
            else if (local_14[0] == 3) {
              uVar6 = UnitCombatLog_C_ObjectName(pcVar1);
              uVar6 = UnitCombatLog_C_ObjectName(uVar6);
              UnitCombatLog_C_PostUnlessType5e(uVar5,pcVar3,uVar6);
            }
            if (local_8 == 0) {
              UnitCombatLog_C_PostInterruptKeyDirect();
            }
          }
          iVar4 = (**(code **)(*param_2 + 0x14))();
        } while (iVar4 == 0);
        return 1;
      }
    }
  }
  return 1;
}

