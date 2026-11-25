
void __thiscall CSimpleMessageFrame_ShowLineWithDurations(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(*(int *)(param_2 + 0xc) + 0xc4) = 1;
  CScriptRegion_LinkIfC4AndParentD4();
  *(undefined4 *)(param_2 + 0x10) = param_3;
  *(undefined4 *)(param_2 + 0x14) = param_4;
  *(undefined1 *)(param_2 + 0x18) = 1;
  *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + 1;
  return;
}

