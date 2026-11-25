
void __fastcall SErr_TlsStoreSlotDword(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = SErr_TlsGetOrCachedError();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + param_1 * 4) = param_2;
  }
  return;
}

