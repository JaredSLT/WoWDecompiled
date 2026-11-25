
void __thiscall Movement_JumpForwardStoreXY84(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(param_1 + 0x40) & 0x200000) != 0) {
    MoveBasis_Reset40IfMaskClear_2();
  }
  MoveBasis_OrientZero78StoreA0(param_4);
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  uVar2 = param_2[1];
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x84) = param_3;
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffffd | 0x8001;
  return;
}

