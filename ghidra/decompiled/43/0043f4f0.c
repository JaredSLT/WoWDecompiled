
undefined4 __fastcall OsNet_FormatSockAddr(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = Ordinal_15(*(undefined2 *)(param_1 + 2));
  uVar2 = Ordinal_11(*(undefined4 *)(param_1 + 4),uVar1);
  SStr_PrintfVaStack(param_2,param_3,s__s__u_00834bc4,uVar2);
  return param_2;
}

