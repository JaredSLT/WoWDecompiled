
void __fastcall lparser_closelistfield(int param_1,int *param_2)

{
  if (*param_2 != 0) {
    luaK_exp2nextreg();
    *param_2 = 0;
    if (param_2[8] == 0x20) {
      luaK_code_LsField8_39(*(undefined4 *)(param_2[5] + 4),param_2[7] + -1);
      param_2[8] = 0;
      *(int *)(param_1 + 0x24) = *(int *)(param_2[5] + 4) + 1;
    }
  }
  return;
}

