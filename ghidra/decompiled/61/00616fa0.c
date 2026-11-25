
int __thiscall
MoveRecord_InitOrientAndRangeFill(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  MoveRecord_InitPosOnesAndTruncTick(param_2,param_3,param_4);
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0x3eaaaaab;
  *(undefined4 *)(param_1 + 0xb4) = 0x4001c71c;
  *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  uVar1 = param_1 + 0x154;
  *(uint *)uVar1 = uVar1;
  *(uint *)(param_1 + 0x158) = uVar1 | 1;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x15c) = param_5;
  MoveBasis_OrientByFlags40(0);
  puVar3 = (undefined4 *)(param_1 + 0xbc);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0xffffffce;
    puVar3 = puVar3 + 1;
  }
  puVar3 = (undefined4 *)(param_1 + 0xfc);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0x32;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x140) = 0x32;
  return param_1;
}

