
void __fastcall lparser_enterblock(int param_1,undefined4 *param_2,undefined4 param_3)

{
  param_2[1] = 0xffffffff;
  param_2[4] = param_3;
  param_2[2] = *(undefined4 *)(param_1 + 0x34);
  param_2[3] = 0;
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x14) = param_2;
  return;
}

