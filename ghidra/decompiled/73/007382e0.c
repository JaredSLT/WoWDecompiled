
undefined4 zlib_stream_release_state(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (*piVar1 != param_1) {
    return 0xfffffffe;
  }
  if (piVar1[0x313] != 0) {
    (**(code **)(param_1 + 0x28))();
  }
  if (piVar1[0x314] != 0) {
    (**(code **)(param_1 + 0x28))();
  }
  if (piVar1[0x315] != 0) {
    (**(code **)(param_1 + 0x28))();
  }
  (**(code **)(param_1 + 0x28))();
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 0;
}

