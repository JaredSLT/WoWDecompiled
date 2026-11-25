
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Player_C_CopyDisplayFields(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb3c);
  *(undefined4 *)(param_1 + 0xc5c) = *(undefined4 *)(iVar1 + 0x18);
  *(float *)(param_1 + 0xc64) = *(float *)(iVar1 + 0x20) * _DAT_007ff9d0;
  *(float *)(param_1 + 0xc68) = *(float *)(iVar1 + 0x1c) * _DAT_007ff9d0;
  *(undefined4 *)(param_1 + 0xc6c) = *(undefined4 *)(iVar1 + 0x24);
  return;
}

