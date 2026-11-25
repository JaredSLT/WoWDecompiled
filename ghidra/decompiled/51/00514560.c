
undefined4 InputControl_TurnStrafeAllowed(int param_1)

{
  int iVar1;
  
  iVar1 = InputControl_UnitAcceptsMove(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  if (((0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40)) &&
      ((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) & 0x1200) == 0)) &&
     (*(char *)(*(int *)(param_1 + 0x110) + 0x210) != '\a')) {
    return 1;
  }
  return 0;
}

