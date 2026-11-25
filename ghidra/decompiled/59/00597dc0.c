
void __thiscall StoreFlag50_Mat3At54(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x54) = *param_2;
  *(undefined4 *)(param_1 + 0x58) = param_2[3];
  *(undefined4 *)(param_1 + 0x5c) = param_2[6];
  *(undefined4 *)(param_1 + 100) = param_2[1];
  *(undefined4 *)(param_1 + 0x68) = param_2[4];
  *(undefined4 *)(param_1 + 0x6c) = param_2[7];
  *(undefined4 *)(param_1 + 0x74) = param_2[2];
  *(undefined4 *)(param_1 + 0x78) = param_2[5];
  *(undefined4 *)(param_1 + 0x7c) = param_2[8];
  return;
}

