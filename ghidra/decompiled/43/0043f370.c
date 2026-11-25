
void __fastcall OsNet_FillInetAddr(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  *param_3 = 2;
  uVar1 = Ordinal_9(param_2);
  param_3[1] = uVar1;
  *(undefined4 *)(param_3 + 2) = param_1;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 6) = 0;
  return;
}

