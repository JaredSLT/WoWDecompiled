
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleFontString_SetHeightE4ReleaseFont(int param_1,float param_2)

{
  if (_DAT_008029d4 <= ABS(param_2 - *(float *)(param_1 + 0xe4))) {
    *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) & 0xfffffdff;
    *(float *)(param_1 + 0xe4) = param_2;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    if (*(int *)(param_1 + 0xf8) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffffe;
    CLayoutFrame_RefreshOrDefer(0);
  }
  return;
}

