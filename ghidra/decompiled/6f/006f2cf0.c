
undefined4 __thiscall StrCmpStride8ReturnValue(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar1 = SStr_CmpNI(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar2 * 8),param_2,0x7fffffff)
      ;
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + iVar2 * 8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x10));
  }
  return 0;
}

