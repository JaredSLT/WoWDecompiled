
void __fastcall Release18AndResetIfFieldC4Zero(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc4) == 0)) {
    if (*(int *)(param_1 + 0x18) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 2;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}

