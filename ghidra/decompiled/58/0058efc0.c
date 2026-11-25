
void CGxDeviceOpenGl_GenQueryIfZero(int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1;
  if ((*param_1 == 0) && (DAT_00c0f2a8 != 0)) {
    (*DAT_00c0f340)(1,&param_1);
    *piVar1 = (int)param_1;
  }
  return;
}

