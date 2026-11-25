
undefined4 __fastcall TextureGetMips_WaitField120(int param_1,int param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (*(int *)(param_1 + 0x120) == 0) {
    if (param_2 == 0) {
      return 0;
    }
    RetOnly_37(s_TextureGetMips___Wait___s_00835730,param_1 + 0xc);
    AsyncTextureWait_RelinkAndReadWait();
  }
  return *(undefined4 *)(param_1 + 0x120);
}

