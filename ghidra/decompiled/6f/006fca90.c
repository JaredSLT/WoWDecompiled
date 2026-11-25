
void __fastcall lparser_open_func(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = luaF_newproto();
  *param_2 = iVar1;
  param_2[2] = *(int *)(param_1 + 0x30);
  param_2[3] = param_1;
  param_2[4] = *(int *)(param_1 + 0x34);
  *(int **)(param_1 + 0x30) = param_2;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = -1;
  param_2[9] = 0;
  param_2[10] = 0;
  iVar2 = luaH_new(0);
  param_2[1] = iVar2;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[5] = 0;
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(iVar1 + 0x47) = 2;
  return;
}

