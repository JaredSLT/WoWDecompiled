
void __thiscall InputControl_ApplyPitch(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 & 1) == 0) {
    uVar2 = (uint)((uVar1 & 0x400) != 0);
    if ((uVar1 & 0x800) != 0) {
      uVar2 = uVar2 - 1;
    }
    if ((int)uVar2 < 1) {
      if ((int)uVar2 < 0) {
        if ((uVar1 & 0x80000) == 0) {
          uVar3 = 0;
          goto LAB_00515051;
        }
      }
      else if ((uVar1 & 0x80000) != 0) {
        Movement_InputStopPitch(param_2);
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfff7ffff;
      }
    }
    else if ((uVar1 & 0x80000) == 0) {
      uVar3 = 1;
LAB_00515051:
      Movement_InputStartPitch(param_2,uVar3);
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x80000;
      return;
    }
  }
  return;
}

