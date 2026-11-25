
undefined4 __fastcall Grunt_OnServerConnected_StorePortReturnAddr(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  if (param_2 != (undefined2 *)0x0) {
    uVar1 = Ordinal_15(*(undefined2 *)(param_1 + 2));
    *param_2 = uVar1;
  }
  return *(undefined4 *)(param_1 + 4);
}

