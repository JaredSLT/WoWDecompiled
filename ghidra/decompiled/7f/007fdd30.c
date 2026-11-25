
void __thiscall MsgBuffer_AppendByte4(uint *param_1,undefined1 param_2)

{
  if (*param_1 < param_1[3] + 1) {
    MsgBuffer_SetCapacity(param_1[3] + 1);
  }
  *(undefined1 *)(param_1[4] + param_1[3]) = param_2;
  param_1[3] = param_1[3] + 1;
  return;
}

