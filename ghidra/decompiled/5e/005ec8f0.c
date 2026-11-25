
undefined4 __thiscall Unit_Return1IfQueryAndNotSelf(int param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  if (((*(int *)(param_1 + 0xccc) == 0) || (*(int *)(param_1 + 0x1d20) == 0)) &&
     (iVar2 = Unit_C_ApplyBakedSkinOrReturn0(param_2), iVar2 != 0)) {
    if ((DAT_00c4d74c == 0) &&
       (lVar1 = **(longlong **)(param_1 + 8), lVar3 = TheActivePlayerGetter(), lVar3 == lVar1)) {
      return 0;
    }
    return 1;
  }
  return 0;
}

