
void __fastcall
UnitCombatLog_C_LogItemExtraByNameCount(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined4 *local_14;
  
  local_14 = param_1;
  if (param_9 == 0) {
    local_38 = 0;
    local_34 = 0;
    param_9 = ItemStats_GetOrQuery(param_2,&local_38,UnitCombatLog_C_DispatchItemLogByKind,4,0);
    if (param_9 == 0) {
      GenericItemCacheDesc_FillKind4(param_4,param_2,param_5,param_6,param_7,param_8);
      return;
    }
  }
  cVar1 = UnitCombatLog_C_SourceOrTargetInRange(*local_14,local_14[1],local_24,*param_3,param_3[1],local_20,local_1c,local_18
                      );
  if (((cVar1 != '\0') && (pcVar2 = (char *)FrameScript_GetText(0), pcVar2 != (char *)0x0)) &&
     (*pcVar2 != '\0')) {
    if (param_7 == 1) {
      uVar3 = UnitCombatLog_C_ObjectName(*(undefined4 *)(param_4 + 0x1e0 + DAT_00c0e080 * 4),
                           *(undefined4 *)(param_9 + 8));
      UnitCombatLog_C_PostUnlessType5e(param_8,pcVar2,uVar3);
      return;
    }
    if (param_7 == 2) {
      uVar3 = UnitCombatLog_C_ObjectName(*(undefined4 *)(param_9 + 8));
      UnitCombatLog_C_PostUnlessType5e(param_8,pcVar2,*(undefined4 *)(param_4 + 0x1e0 + DAT_00c0e080 * 4),uVar3);
      return;
    }
    if (param_7 == 3) {
      uVar3 = UnitCombatLog_C_ObjectName(*(undefined4 *)(param_9 + 8));
      uVar3 = UnitCombatLog_C_ObjectName(*(undefined4 *)(param_4 + 0x1e0 + DAT_00c0e080 * 4),uVar3);
      UnitCombatLog_C_PostUnlessType5e(param_8,pcVar2,uVar3);
    }
  }
  return;
}

