
void __fastcall
UnitCombatLog_C_LogDurabilityDamageItem(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10 [2];
  undefined1 local_8 [4];
  
  if ((((-1 < param_4) && (param_4 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + param_4 * 4), iVar1 != 0)) &&
     (((*(uint *)(iVar1 + 0x18) & 0x180) == 0 &&
      (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
    local_1c = param_1;
    local_18 = param_2;
    cVar3 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],&local_14,*param_2,param_2[1],local_8,local_20,local_10
                        );
    if ((cVar3 != '\0') && ((local_10[0] != 0 && (local_14 != 0)))) {
      param_4 = 0;
      pcVar4 = (char *)UnitCombatLog_C_SpellDurabilityDamageString(&param_4);
      iVar2 = param_4;
      if ((pcVar4 != (char *)0x0) && ((*pcVar4 != '\0' && (param_4 != 0)))) {
        uVar6 = 0;
        uVar5 = UnitCombatLog_HarmMsgId(0);
        UnitCombatLog_C_LogItemExtraByNameCount(local_18,iVar1,param_5,pcVar4,iVar2,uVar5,uVar6);
      }
    }
  }
  return;
}

