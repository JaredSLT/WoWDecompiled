
void __thiscall MsgBuffer_AppendTwoDwords(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (*param_1 < param_1[3] + 8) {
    MsgBuffer_SetCapacity(param_1[3] + 8);
  }
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  *(undefined4 *)(uVar2 + uVar1) = param_2;
  *(undefined4 *)(uVar2 + 4 + uVar1) = param_3;
  param_1[3] = param_1[3] + 8;
  return;
}

