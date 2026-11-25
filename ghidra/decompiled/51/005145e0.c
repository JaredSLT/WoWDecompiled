
bool __thiscall InputControl_MouseTurnAllowed(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = InputControl_FieldA0Bit18IfMoveOk(param_2);
  if (iVar1 == 0) {
    return false;
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    return false;
  }
  iVar1 = (**(code **)(*param_2 + 0xa4))();
  return iVar1 == 0;
}

