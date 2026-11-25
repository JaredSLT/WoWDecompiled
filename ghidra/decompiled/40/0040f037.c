
void Crt_SbhFreeGroupHeader(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_00831700 == param_1) {
    PTR_LOOP_00831700 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_0082f6e0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00cf74e8,0,param_1);
    return;
  }
  DAT_0082f6f0 = 0xffffffff;
  return;
}

