
undefined4 __fastcall Texture_WaitField140OrError57(int param_1,int param_2,int *param_3)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (*(int *)(param_1 + 0x140) == 0) {
    if (param_2 == 0) {
      return 0;
    }
    AsyncTextureWait_RelinkAndReadWait();
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))(param_1 + 0x124);
    }
  }
  return *(undefined4 *)(param_1 + 0x140);
}

