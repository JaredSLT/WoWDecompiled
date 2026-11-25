
bool __thiscall CGxDeviceOpenGl_GetQueryResultUiv(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xf2c) == 0) {
    return false;
  }
  if (*param_2 == 0) {
    return false;
  }
  (*DAT_00c0f328)(*param_2,0x8866,param_3);
  iVar1 = glGetError();
  if ((iVar1 == 0) && (param_2[1] == 0)) {
    *param_3 = *param_3 / *(uint *)(param_1 + 0x220);
  }
  return iVar1 == 0;
}

