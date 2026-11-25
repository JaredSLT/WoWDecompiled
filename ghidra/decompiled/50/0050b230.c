
void __thiscall CameraClip_CopyVec14(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  return;
}

