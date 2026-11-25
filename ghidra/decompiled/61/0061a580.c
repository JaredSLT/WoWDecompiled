
void Movement_SetHoverOrAnim28(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (param_1 != 0) {
      MoveBasis_OrientZero78StoreA0_2(1);
      Movement_SetHoverBit(param_1);
      return;
    }
    iVar1 = MoveBasis_Reset40IfMaskClear();
    if (iVar1 != 0) {
      Unit_C_PlayAnim28IfAliveFlag4000();
    }
  }
  Movement_SetHoverBit(param_1);
  return;
}

