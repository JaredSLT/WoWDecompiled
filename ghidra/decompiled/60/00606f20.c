
undefined4 Unit_C_RefreshIfNotControlled(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  iVar2 = TheTypedLookup(param_1,param_2,0x1da8);
  if ((iVar2 != 0) &&
     (lVar1 = **(longlong **)(iVar2 + 8), lVar4 = TheActivePlayerGetter(), lVar4 != lVar1)) {
    iVar2 = *(int *)(iVar2 + 0x110);
    piVar3 = (int *)(iVar2 + 0x10);
    if (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x14) == 0) {
      piVar3 = (int *)(iVar2 + 0x18);
    }
    uVar5 = TheActivePlayerGetter();
    if ((*piVar3 != (int)uVar5) || (piVar3[1] != (int)((ulonglong)uVar5 >> 0x20))) {
      Unit_NameplateReactionIfE60();
      Player_SignalCollectedUnitTokens();
    }
  }
  return 1;
}

