
undefined4 __thiscall Pcre_ScanBlocksUntilKey(uint param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  for (; (param_2 != (undefined4 *)0x0 && (param_1 <= (uint)param_2[1]));
      param_2 = (undefined4 *)*param_2) {
    iVar1 = Pcre_AcceptBytecodeMask(param_3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

