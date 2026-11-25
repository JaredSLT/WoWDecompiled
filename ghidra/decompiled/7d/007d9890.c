
undefined4 __thiscall
Charmap_FindRangeSlotOrErr6(int param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x264);
  if ((iVar1 != 0) && (param_2 < *(int *)(param_1 + 0x260))) {
    iVar2 = Charmap_LookupCodeInRanges(param_3,param_5);
    if (iVar2 == 0) {
      *param_4 = param_2 * 0x30 + iVar1;
      return 0;
    }
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return 6;
}

