
int __fastcall RasterPool_AllocTwoSetDeadbeef(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  param_1[8] = param_3;
  iVar1 = FT_Mem_AllocZero(param_1 + 6);
  if (iVar1 == 0) {
    iVar1 = FT_Mem_AllocZero(param_1 + 7);
    if (iVar1 == 0) {
      param_1[5] = 0;
      *param_1 = 0;
      param_1[2] = 0;
      param_1[1] = 0;
      param_1[4] = param_2;
      param_1[3] = 0xdeadbeef;
      param_1[9] = PTR_FUN_0081fbd8;
      param_1[10] = PTR_FUN_0081fbdc;
      param_1[0xb] = PTR_FUN_0081fbe0;
      param_1[0xc] = PTR_FUN_0081fbe4;
      return 0;
    }
  }
  FT_Mem_FreeAndClear();
  return iVar1;
}

