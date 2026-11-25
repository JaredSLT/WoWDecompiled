
undefined4 * __thiscall
Grunt_InitSessionNode(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5)

{
  undefined4 uVar1;
  
  param_1[2] = param_2;
  uVar1 = 0;
  param_1[5] = param_4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = param_3;
  if (param_5 != '\0') {
    uVar1 = thunk_ServerLink_TruncTickOrTsc();
  }
  param_1[4] = uVar1;
  return param_1;
}

