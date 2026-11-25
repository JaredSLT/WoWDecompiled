
void __thiscall MsgBuffer_AppendU32_2(uint *param_1,undefined4 param_2)

{
  if (*param_1 < param_1[3] + 4) {
    MsgBuffer_SetCapacity(param_1[3] + 4);
  }
  *(undefined4 *)(param_1[4] + param_1[3]) = param_2;
  param_1[3] = param_1[3] + 4;
  return;
}

