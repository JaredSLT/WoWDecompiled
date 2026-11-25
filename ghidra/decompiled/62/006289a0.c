
undefined4 UnitCombatLog_ReadSourceAndResult(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10 [2];
  int local_8;
  
  local_20 = 0;
  local_1c = 0;
  TheEightByteReader(&local_20);
  local_28 = local_20;
  local_24 = local_1c;
  local_20 = 0;
  local_1c = 0;
  TheEightByteReader(&local_20);
  local_30 = local_20;
  local_2c = local_1c;
  local_8 = 0;
  CDataStore_ReadU32(&local_8);
  param_2 = param_2 & 0xffffff;
  TheByteReader((int)&param_2 + 3);
  if ((((-1 < local_8) && (local_8 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + local_8 * 4), iVar1 != 0)) &&
     (((*(uint *)(iVar1 + 0x18) & 0x180) == 0 &&
      (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
    if (param_2._3_1_ != '\0') {
      local_8 = 0;
      TheFloatReader(&local_8);
      param_2 = 0;
      TheFloatReader(&param_2);
      RetPop12_31(&local_30,local_8,param_2);
    }
    cVar3 = UnitCombatLog_C_SourceOrTargetInRange(local_28,local_24,local_18,local_30,local_2c,&local_8,local_14,&param_2);
    if (cVar3 != '\0') {
      param_2 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
      pcVar4 = (char *)UnitCombatLog_C_ProcResistKey(local_10);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        pcVar4 = (char *)FrameScript_GetText(0);
        iVar2 = local_8;
        if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
          UnitCombatLog_C_WarnStringfileMiss();
        }
        else {
          uVar5 = UnitCombatLog_HarmOrGainMsgId(iVar1);
          if (local_10[0] == 0) {
            UnitCombatLog_C_PostUnlessType5e(uVar5,pcVar4,param_2);
          }
          else if ((local_10[0] == 1) || (local_10[0] == 2)) {
            uVar6 = UnitCombatLog_C_ObjectName(param_2);
            UnitCombatLog_C_PostUnlessType5e(uVar5,pcVar4,uVar6);
          }
          else if (local_10[0] == 3) {
            uVar6 = UnitCombatLog_C_ObjectName(param_2);
            uVar6 = UnitCombatLog_C_ObjectName(uVar6);
            UnitCombatLog_C_PostUnlessType5e(uVar5,pcVar4,uVar6);
          }
          if (iVar2 == 0) {
            UnitCombatLog_C_PostInterruptKeyDirect();
            return 1;
          }
        }
      }
    }
  }
  return 1;
}

