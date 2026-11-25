
undefined4 __fastcall SErr_TlsLoadSlotDword(int param_1)

{
  int iVar1;
  
  iVar1 = SErr_TlsGetOrCachedError();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + param_1 * 4);
  }
  return 0;
}

