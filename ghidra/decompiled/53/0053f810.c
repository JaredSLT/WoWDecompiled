
undefined4 __fastcall ItemRecord_StringAtPlus4(int param_1)

{
  int iVar1;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0d700)) &&
     (iVar1 = *(int *)(DAT_00c0d6fc + param_1 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}

