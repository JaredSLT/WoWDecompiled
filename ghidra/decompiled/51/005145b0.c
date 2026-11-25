
uint InputControl_FieldA0Bit18IfMoveOk(int param_1)

{
  int iVar1;
  
  iVar1 = InputControl_UnitAcceptsMove(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return ~*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0x12 & 1;
}

