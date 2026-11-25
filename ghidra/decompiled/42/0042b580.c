
undefined4 __fastcall Str_OkUnlessReservedCharOrDevice(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_108 [260];
  
  iVar1 = StrHasNameReservedChar();
  if (iVar1 == 0) {
    iVar1 = SStr_ChrR();
    if ((iVar1 == 0) || (uVar2 = (iVar1 - param_1) + 1, 0x103 < uVar2)) {
      uVar2 = 0x104;
    }
    SStr_CopyCapped(local_108,param_1,uVar2);
    uVar2 = 0;
    while( true ) {
      iVar1 = SStr_CmpNI(*(undefined4 *)((int)&PTR_DAT_00833190 + uVar2),local_108,0x7fffffff);
      if (iVar1 == 0) break;
      uVar2 = uVar2 + 4;
      if (0x57 < uVar2) {
        return 1;
      }
    }
  }
  return 0;
}

