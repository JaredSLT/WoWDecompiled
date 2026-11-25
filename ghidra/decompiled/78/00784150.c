
void __thiscall FrameScript_ReplaceMetaAt68(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x68) != 0) {
    FrameScript_DecCountRawsetiOrNilKey(*(int *)(param_1 + 0x68));
  }
  *(int *)(param_1 + 0x68) = param_2;
  if (param_2 != 0) {
    FrameScript_CreateFramescriptMeta(param_2);
  }
  return;
}

