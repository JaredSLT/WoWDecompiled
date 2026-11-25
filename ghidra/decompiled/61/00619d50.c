
void __thiscall Movement_OnActiveMoverChange(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xa4) != 0) && ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)) {
    iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
    Unit_C_Send2c9ProgressThenDropSpline(*(undefined4 *)(iVar1 + 300));
  }
  Movement_DrainEventsForceFixedZ(1,1);
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0x7fffffff;
  if ((*(int *)(param_1 + 0xa4) == 0) || ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)) {
    if (param_2 == 0) {
      Movement_SendStopBaBeC1();
    }
    else {
      Movement_Relink118IfLive();
      if ((*(uint *)(param_1 + 0x40) & 0x200f) != 0) {
        iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
        Unit_C_StampField130Plus500(*(undefined4 *)(iVar1 + 300));
        return;
      }
    }
  }
  return;
}

