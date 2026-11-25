
void __thiscall MsgBuffer_AppendU16_3(uint *param_1,undefined2 param_2)

{
  if (*param_1 < param_1[3] + 2) {
    MsgBuffer_SetCapacity(param_1[3] + 2);
  }
  *(undefined2 *)(param_1[4] + param_1[3]) = param_2;
  param_1[3] = param_1[3] + 2;
  return;
}

