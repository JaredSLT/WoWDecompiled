
bool __thiscall CGxDeviceOpenGl_EndQueryCheckError(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xf2c) == 0) {
    return false;
  }
  if (*param_2 == 0) {
    return false;
  }
  (*DAT_00c0f334)(*(undefined4 *)(&DAT_00809ac4 + param_2[1] * 4));
  iVar1 = glGetError();
  return iVar1 == 0;
}

