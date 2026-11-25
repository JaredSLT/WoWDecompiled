
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SlotTable_StoreIfLiveIndex(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != param_3) {
    if ((((-1 < param_2) && (param_2 <= DAT_00c0daac)) &&
        (iVar1 = *(int *)(DAT_00c0daa8 + param_2 * 4), iVar1 != 0)) && (*(int *)(iVar1 + 8) == 1)) {
      _DAT_00b4e370 = param_1;
      DAT_00b4e374 = param_2;
    }
    DAT_00b4e378 = param_3;
  }
  return;
}

