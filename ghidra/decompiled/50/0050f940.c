
void __thiscall Camera_EnterNormalCopyPose(int param_1,int param_2)

{
  uint uVar1;
  
  Camera_EnterNormalMode();
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x90) & 0xffffffdf;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x90) | 0x20;
  }
  *(uint *)(param_1 + 0x90) = uVar1;
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 0x104);
  return;
}

