
void __fastcall
UnitCombatLogXP_C_ApplyXpGain(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  iVar1 = TheTypedLookup(*param_1,param_1[1],0x8a);
  uVar2 = TheActivePlayerGetter();
  if ((*param_1 == (int)uVar2) && (param_1[1] == (int)((ulonglong)uVar2 >> 0x20))) {
    COMBATLOG_XPLOSS_FIRSTPERSON_UNNAMED();
    return;
  }
  if ((iVar1 != 0) && (param_3 == 0)) {
    Unit_FlushStoreC80Triple(param_2,param_4,param_5);
    return;
  }
  UnitCombatLogXP_C_LogXpSkipRest(param_4);
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    Unit_SubmitNameCount(param_2);
  }
  return;
}

