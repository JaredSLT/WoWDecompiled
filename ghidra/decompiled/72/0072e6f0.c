
undefined4 * __fastcall LCDStreamingText_Construct(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  LCDWidget_InitListNode();
  *param_1 = &PTR_FUN_00812960;
  puVar2 = param_1 + 0x18;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_8 = 0;
  puVar2 = param_1 + 0x58;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  SStr_CopyCapped(param_1 + 0x58,&DAT_00866a8c,0x7fffffff);
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  ExceptionList = local_10;
  return param_1;
}

