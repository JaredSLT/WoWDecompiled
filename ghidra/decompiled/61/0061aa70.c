
void __fastcall Movement_SendStopBaBeC1(int param_1)

{
  int iVar1;
  
  Movement_ClearFallBits6000();
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfbe07fff;
  iVar1 = thunk_MoveBasis_Copy10OrientByFlags();
  if (iVar1 != 0) {
    iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
    Unit_C_SendOpcode199OrMoveFanIn(*(undefined4 *)(iVar1 + 0x128),0xbe,0,0,0);
  }
  iVar1 = thunk_MoveBasis_Copy10OrientByFlags_2();
  if (iVar1 != 0) {
    iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
    Unit_C_SendOpcode199OrMoveFanIn(*(undefined4 *)(iVar1 + 0x128),0xc1,0,0,0);
  }
  if ((*(byte *)(param_1 + 0x40) & 0xc) != 0) {
    Movement_ClearStrafeBits48();
    iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
    Unit_C_SendOpcode199OrMoveFanIn(*(undefined4 *)(iVar1 + 0x128),0xba,0,0,0);
  }
  Movement_ClearForwardBackBits();
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffff9fff;
  return;
}

