
undefined4 * __thiscall
CSimpleTexture_ConstructFullQuad(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  Backdrop_ConstructVft81c9f4(param_2,param_3,param_4);
  param_1[0x33] = 0;
  param_1[0x34] = 2;
  puVar1 = param_1 + 0x35;
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x41;
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *param_1 = &PTR_FUN_0081c718;
  param_1[9] = &PTR_FUN_0081c6ec;
  DAT_00cf4cd8 = DAT_00cf4cd8 + 1;
  local_10 = 0;
  local_8 = 0x3f800000;
  local_14 = 0;
  local_c = 0x3f800000;
  CSimpleTexture_ExpandRectToQuad(&local_14);
  return param_1;
}

