
bool __thiscall CGxDeviceOpenGl_GetQuerySizeOrAvailable(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xf2c) == 0) {
    return false;
  }
  if (*param_2 == 0) {
    return false;
  }
  iVar1 = 0x502;
  if (param_3 == 0) {
    (*DAT_00c0f330)(*(undefined4 *)(&DAT_00809ac4 + param_2[1] * 4),0x8864,&param_2);
    iVar1 = glGetError();
    if (iVar1 == 0) {
      *param_4 = (int)((int)param_2 + ((int)param_2 >> 0x1f & 7U)) >> 3;
    }
  }
  else if (param_3 == 1) {
    (*DAT_00c0f328)(*param_2,0x8867,&param_2);
    iVar1 = glGetError();
    if (iVar1 == 0) {
      *param_4 = (int)param_2;
      return true;
    }
  }
  return iVar1 == 0;
}

