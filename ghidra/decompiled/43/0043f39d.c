
void __fastcall Fill_Family2_Port_Ordinal9_Addr_ffffffff(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  *param_2 = 2;
  uVar1 = Ordinal_9(param_1);
  param_2[1] = uVar1;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

