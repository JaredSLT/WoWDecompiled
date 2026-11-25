
undefined4 __thiscall LuaPattern_CompileOrError(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  local_8 = param_1;
  iVar1 = pcre_compile_Alt(&local_8,&param_2,0);
  *param_1 = iVar1;
  param_1[3] = param_2;
  if (iVar1 == 0) {
    uVar2 = LuaPattern_ErrorCode();
    return uVar2;
  }
  param_1[1] = 0;
  iVar1 = pcre_info(0);
  param_1[2] = iVar1;
  return 0;
}

