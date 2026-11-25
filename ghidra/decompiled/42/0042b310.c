
undefined4 __fastcall OsText_PathIfModuleInTable8(int param_1,undefined1 *param_2,undefined4 param_3)

{
  uint uVar1;
  
  *param_2 = 0;
  uVar1 = 0;
  do {
    if ((&DAT_00884c20)[uVar1 * 2] == param_1) {
      OsText_ModulePathUtf8(param_3);
      return 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  return 0;
}

