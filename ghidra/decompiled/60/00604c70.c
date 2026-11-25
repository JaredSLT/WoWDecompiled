
undefined4 Unit_C_OnSheath(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x3f6);
  if (iVar1 != 0) {
    Player_C_SetSheathSend1E0(*(undefined1 *)(*(int *)(iVar1 + 0x110) + 0x278),1,0);
  }
  return 1;
}

