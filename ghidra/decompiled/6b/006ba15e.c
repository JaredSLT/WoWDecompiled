
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Call_StoreDwordAtField18_Dims_ClearByte1C(int *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = _DAT_0200006b;
  *param_1 = *param_1 + _DAT_0200006b;
  *param_2 = *param_2 + (char)iVar1;
  *param_1 = *param_1 + iVar1;
  *(char *)(iVar1 + -0x6f6f6f70) = *(char *)(iVar1 + -0x6f6f6f70) + (char)param_2;
  param_1[4] = unaff_retaddr * param_3;
  param_1[3] = param_4;
  StoreDwordAtField18();
  thunk_Dims_StoreWHProductClear1c(param_3 + -1);
  ClearByteAtField1C();
  return;
}

