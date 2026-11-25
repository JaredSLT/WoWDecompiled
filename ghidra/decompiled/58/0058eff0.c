
void CGxDeviceOpenGl_DeleteQueryIfSet(int *param_1)

{
  int *piVar1;
  
  piVar1 = param_1;
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    (*DAT_00c0f33c)(1,&param_1);
    *piVar1 = 0;
  }
  return;
}

