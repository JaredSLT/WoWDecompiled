
void __thiscall FontString_CacheColorPosShadow(int param_1,int *param_2,float *param_3)

{
  uint uVar1;
  
  if (((((*(uint *)(param_1 + 0x120) & 0x100) == 0) || (*param_2 != *(int *)(param_1 + 0x104))) ||
      (*param_3 != *(float *)(param_1 + 0x108))) || (param_3[1] != *(float *)(param_1 + 0x10c))) {
    *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 0x100;
    *(int *)(param_1 + 0x104) = *param_2;
    *(float *)(param_1 + 0x108) = *param_3;
    *(float *)(param_1 + 0x10c) = param_3[1];
    if (*(int *)(param_1 + 0xf8) != 0) {
      uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x9c) + 200) * (uint)*(byte *)(param_1 + 0x107);
      param_3 = (float *)CONCAT13((char)(uVar1 / 0xff),(int3)*(undefined4 *)(param_1 + 0x104));
      M2Model_CopyFirstDword(&param_3);
      HTEXTBLOCK_ApplyXYAndShadow(uVar1);
    }
  }
  return;
}

