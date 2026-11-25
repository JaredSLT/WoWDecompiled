
undefined4 __fastcall AddressList_FirstIPv4(undefined1 *param_1)

{
  int iVar1;
  undefined1 local_104 [256];
  
  local_104[0] = 0;
  if (param_1 == (undefined1 *)0x0) {
    Ordinal_57(local_104,0x100);
    param_1 = local_104;
  }
  iVar1 = Ordinal_52(param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)**(undefined4 **)(iVar1 + 0xc);
  }
  return 0;
}

