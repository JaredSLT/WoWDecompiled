
undefined4 __fastcall TextureGetDimensions_Wait144(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  if (*(int *)(param_1 + 0x120) == 0) {
    if (param_4 == 0) {
      return 0;
    }
    RetOnly_37(s_TextureGetDimensions___Wait___s_0083575c,param_1 + 0xc);
    AsyncTextureWait_RelinkAndReadWait();
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x144);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x148);
  }
  return 1;
}

