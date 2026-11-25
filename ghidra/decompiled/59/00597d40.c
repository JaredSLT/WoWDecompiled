
void __thiscall StoreFlag50_Dwords54_58(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x54) = *param_2;
  *(undefined4 *)(param_1 + 0x58) = param_2[1];
  return;
}

