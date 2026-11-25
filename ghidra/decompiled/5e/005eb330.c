
undefined4 __thiscall Player_C_MarkNpcFlagBit7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = TheTypedLookup(param_2,param_3,0x1e0c);
  if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 8) + 8) == 9)) {
    if ((*(uint *)(*(int *)(iVar1 + 0x110) + 0x234) >> 7 & 1) != 0) {
      iVar2 = Unit_C_ReactionTowardUnit(param_1);
      if (1 < iVar2) {
        Unit_SetMarker5UnlessAt155(iVar1);
        return 1;
      }
    }
    iVar1 = Unit_C_ReactionTowardUnit(param_1);
    if (iVar1 < 2) {
      Unit_C_ReleaseOverheadModel();
    }
  }
  return 1;
}

