
undefined4 * __fastcall LCDText_Construct(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_46;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  LCDWidget_InitCommonFields();
  *param_1 = &PTR_FUN_008129d8;
  param_1[0x4f] = 0;
  param_1[0x4d] = 0;
  puVar2 = param_1 + 0xd;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x4e] = 0xffffff;
  param_1[0x51] = 1;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x52] = 0x14;
  param_1[0x50] = 0x800;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  local_8 = 0;
  param_1[0x5b] = 0;
  SStr_PrintfVaStack(param_1 + 0x5c,0x20,s_Microsoft_Sans_Serif_00874524);
  *(undefined1 *)(param_1 + 100) = 0;
  ExceptionList = local_10;
  return param_1;
}

