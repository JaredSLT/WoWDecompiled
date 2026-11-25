
int * __thiscall XMLTree_InitNode(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  *param_1 = param_2;
  param_1[1] = 0;
  iVar1 = SStr_Dup(param_3,s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x7b);
  param_1[2] = iVar1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if ((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + 0xc), iVar1 != 0)) {
    iVar1 = SStr_Len(iVar1);
    param_1[6] = iVar1;
  }
  return param_1;
}

