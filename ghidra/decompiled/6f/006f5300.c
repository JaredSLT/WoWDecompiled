
void __fastcall luaL_buffinit(int param_1,int *param_2)

{
  param_2[2] = param_1;
  *param_2 = (int)(param_2 + 3);
  param_2[1] = 0;
  return;
}

