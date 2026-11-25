
undefined4 * __fastcall GetSysColor_index15_or_5(undefined4 *param_1,int param_2)

{
  int nIndex;
  DWORD DVar1;
  undefined4 local_8;
  
  if (param_2 == 0) {
    nIndex = 0xf;
  }
  else {
    if (param_2 != 1) {
      *param_1 = 0;
      return param_1;
    }
    nIndex = 5;
  }
  DVar1 = GetSysColor(nIndex);
  local_8._0_2_ = CONCAT11((char)(DVar1 >> 8),(char)(DVar1 >> 0x10));
  local_8 = CONCAT13(0xff,(int3)CONCAT22((short)DVar1,(undefined2)local_8));
  *param_1 = local_8;
  return param_1;
}

