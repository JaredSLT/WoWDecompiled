
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
CSimpleFontString_Construct(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Backdrop_ConstructVft81c9f4(param_2,param_3,param_4);
  param_1[0x35] = 0x1f;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x33] = &PTR_FUN_0081c7a4;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0xff000000;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x4a] = 0;
  param_1[0x46] = 0xffffffff;
  param_1[0x48] = 0x212;
  param_1[0x49] = 0x3f;
  *(undefined1 *)(param_1 + 0x4b) = 1;
  *param_1 = &PTR_FUN_0081c778;
  param_1[9] = &PTR_FUN_0081c74c;
  param_1[0x33] = &PTR_FUN_0081c744;
  _DAT_00cf1cc4 = _DAT_00cf1cc4 + 1;
  return param_1;
}

