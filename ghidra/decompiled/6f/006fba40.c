
undefined4 __fastcall Write34_38_3c_Byte30_Clear32_Return1(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if ((param_2 == 0) || (param_3 == 0)) {
    param_3 = 0;
    param_2 = 0;
  }
  *(undefined4 *)(param_1 + 0x34) = param_4;
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(char *)(param_1 + 0x30) = (char)param_3;
  *(int *)(param_1 + 0x3c) = param_2;
  *(undefined1 *)(param_1 + 0x32) = 0;
  return 1;
}

