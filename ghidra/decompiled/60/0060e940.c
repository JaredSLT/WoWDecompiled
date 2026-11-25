
void __thiscall Unit_C_PostMoveFacing(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  Client_GetTickPtr(param_1);
  iVar1 = InputControl_UnitAcceptsMove(param_1);
  if (iVar1 != 0) {
    DAT_00c4da48 = DAT_00c4da48 | 1;
    Unit_C_QueueFacingDelta(param_2,param_3);
    DAT_00c4da48 = DAT_00c4da48 & 0xfffffffe;
  }
  return;
}

