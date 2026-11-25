
undefined4 CopyField120_Into128_Return244(int param_1)

{
  if (*(int *)(param_1 + 0x120) != 0) {
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
              (*(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),*(int *)(param_1 + 0x120),
               param_1 + 0x240);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x120);
  }
  return *(undefined4 *)(param_1 + 0x244);
}

