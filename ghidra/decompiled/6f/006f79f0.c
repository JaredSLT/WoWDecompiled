
undefined4 __fastcall Lua_Node_IsMarkedOrNonGc(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 4) {
    *(byte *)(param_1[2] + 5) = *(byte *)(param_1[2] + 5) | 1;
    iVar1 = *param_1;
  }
  if ((3 < iVar1) && ((*(byte *)(param_1[2] + 5) & 1) == 0)) {
    return 0;
  }
  return 1;
}

