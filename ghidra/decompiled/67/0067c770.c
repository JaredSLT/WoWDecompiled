
int __fastcall Grid32_ClearCountsThenFillD8F1(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x1000) = 0;
  *(undefined4 *)(param_1 + 0x1004) = 0;
  local_c = 0xffffd8f1;
  local_8 = 0xffffd8f1;
  Grid32_StorePairThenFillConstant(&local_c);
  return param_1;
}

