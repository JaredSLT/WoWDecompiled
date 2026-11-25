
void __fastcall SErr_TlsSetField10(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00884f00 != 0) {
    iVar1 = SErr_TlsGetOrCachedError();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = param_1;
    }
  }
  return;
}

