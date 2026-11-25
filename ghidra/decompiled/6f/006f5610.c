
uint __fastcall Lua_lauxlib_getF(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if ((*(byte *)(*param_2 + 0xc) & 0x10) != 0) {
    return 0;
  }
  iVar1 = Crt_fread(param_2 + 1,1,0x200,*param_2);
  *param_3 = iVar1;
  return -(uint)(iVar1 != 0) & (uint)(param_2 + 1);
}

