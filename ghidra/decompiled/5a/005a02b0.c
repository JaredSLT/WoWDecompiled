
void GfxShader_ReleaseKind1ComObject(int *param_1)

{
  int *piVar1;
  
  if ((*(int *)(*param_1 + 0x1c) == 1) &&
     (piVar1 = *(int **)(*param_1 + 0x20), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(*param_1 + 0x20) = 0;
  }
  return;
}

