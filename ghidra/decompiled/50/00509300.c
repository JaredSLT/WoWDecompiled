
undefined4 * __thiscall
CRect_PushEdge1ShiftYDown(undefined4 *param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar1 = CRect_EdgePushAgainstIndexed(1,&local_8);
  if (iVar1 != 0) {
    param_3 = param_3 - (float)local_8;
    param_5 = param_5 - (float)local_8;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return param_1;
}

