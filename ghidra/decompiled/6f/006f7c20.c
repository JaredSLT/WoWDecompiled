
int * __fastcall luaV_tonumber(int *param_1,int *param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if (*param_1 != 3) {
    if (*param_1 == 4) {
      iVar1 = luaO_str2d();
      if (iVar1 != 0) {
        *param_2 = 3;
        param_2[1] = DAT_00ceeac0;
        param_2[2] = local_c;
        param_2[3] = local_8;
        return param_2;
      }
    }
    param_1 = (int *)0x0;
  }
  return param_1;
}

