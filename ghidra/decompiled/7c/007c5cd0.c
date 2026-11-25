
void __thiscall MoveBasis_Copy10OrientByFlags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x58) = 0;
  MoveBasis_OrientByFlags40(param_2);
  RetPop8_16(**(undefined4 **)(param_1 + 0x30),(*(undefined4 **)(param_1 + 0x30))[1]);
  return;
}

