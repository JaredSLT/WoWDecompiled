
void __thiscall Movement_CopyPosDupThenSpeed0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x2c);
  uVar1 = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x58) = 0;
  Movement_StoreSelectedSpeed84(0);
  return;
}

