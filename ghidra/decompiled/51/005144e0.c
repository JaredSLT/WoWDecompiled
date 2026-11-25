
undefined4 InputControl_UnitAcceptsMove(int param_1)

{
  int iVar1;
  char cVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x110) + 0x40) < 1) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x118) + 0xa4);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x18) & 4) == 0)) {
    return 0;
  }
  cVar2 = CurrentAnim_RowBit7BelowCf();
  if (cVar2 != '\0') {
    return 0;
  }
  cVar2 = Unit_C_IsActivePlayer();
  if ((cVar2 != '\0') && ((*(byte *)(param_1 + 0x1c70) & 1) != 0)) {
    return 0;
  }
  return 1;
}

