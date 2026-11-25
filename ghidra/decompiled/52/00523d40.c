
uint __fastcall Cursor_IndexByName(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  do {
    iVar1 = SStr_CmpNI(param_1,(&DAT_00853b88)[uVar2],0x7fffffff);
    if (iVar1 == 0) {
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x2a);
  return 0;
}

