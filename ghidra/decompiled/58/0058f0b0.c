
bool __thiscall CGxDeviceOpenGl_BeginQueryCheckError(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xf2c) == 0) {
    return false;
  }
  CGxDeviceOpenGl_GenQueryIfZero(param_2);
  if (*param_2 == 0) {
    return false;
  }
  (*DAT_00c0f338)(*(undefined4 *)(&DAT_00809ac4 + param_2[1] * 4),*param_2);
  iVar1 = glGetError();
  return iVar1 == 0;
}

