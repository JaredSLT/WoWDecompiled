
void __fastcall lparser_lastlistfield(int param_1,int *param_2)

{
  if (param_2[8] != 0) {
    if (*param_2 == 0xc) {
      luaK_setcallreturns(0xffffffff);
      luaK_code_LsField8_39(*(undefined4 *)(param_2[5] + 4),param_2[7] + -1);
      *(int *)(param_1 + 0x24) = *(int *)(param_2[5] + 4) + 1;
      return;
    }
    if (*param_2 != 0) {
      luaK_exp2nextreg();
    }
    luaK_code_LsField8_39(*(undefined4 *)(param_2[5] + 4),param_2[7] + -1);
    *(int *)(param_1 + 0x24) = *(int *)(param_2[5] + 4) + 1;
  }
  return;
}

