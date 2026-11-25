
void CGxDevice_Vfunc8ThenDeleteTex(int param_1)

{
  int *piVar1;
  
  if ((*(char *)(param_1 + 1) == '\0') && (piVar1 = *(int **)(param_1 + 0x48), piVar1 != (int *)0x0)
     ) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  CGxDevice_DeleteTexObj(param_1);
  return;
}

