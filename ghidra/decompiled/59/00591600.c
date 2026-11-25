
void __thiscall
GxTex_FillDesc(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  *param_1 = 1;
  param_1[2] = 1;
  param_1[1] = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0xffff;
  *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_5;
  *(undefined4 *)(param_1 + 0x34) = param_6;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x38) = param_7;
  *(undefined4 *)(param_1 + 0x3c) = param_8;
  *(undefined4 *)(param_1 + 0x40) = param_9;
  *(undefined4 *)(param_1 + 0x44) = param_10;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}

