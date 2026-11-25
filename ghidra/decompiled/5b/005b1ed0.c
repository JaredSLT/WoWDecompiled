
void __thiscall LoginObj_StoreFlag1acAndQuad(int param_1,char param_2,undefined4 param_3,undefined4 *param_4)

{
  *(char *)(param_1 + 0x1ac) = param_2;
  if (param_2 != '\0') {
    CompactDigitsIntoField1ae(param_3);
    *(undefined4 *)(param_1 + 0x1b8) = *param_4;
    *(undefined4 *)(param_1 + 0x1bc) = param_4[1];
    *(undefined4 *)(param_1 + 0x1c0) = param_4[2];
    *(undefined4 *)(param_1 + 0x1c4) = param_4[3];
  }
  return;
}

