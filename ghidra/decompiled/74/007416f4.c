
uint Crt_fgetc(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  Crt_lock_file(param_1);
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = Crt_Filbuf_FillAndPop(param_1);
  }
  else {
    uVar2 = (uint)*(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
  }
  CRT_unlock_file(param_1);
  return uVar2;
}

