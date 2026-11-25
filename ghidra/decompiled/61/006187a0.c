
undefined4 __thiscall
MoveInfo_ResetArrayPos_UnlessFlag1000(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  Movement_DrainEventsForceFixedZ(0,0);
  Movement_SendStopBaBeC1();
  Unit_C_SplineBit4OrSend2c9Unlink(0);
  if ((*(uint *)(param_1 + 0x40) & 0x1000) != 0) {
    return 0;
  }
  Movement_C_ResetInfoAndStorePos(param_2 + -0xc + param_3 * 0xc);
  iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
  SubA4_StoreFlag18_Bit200_TaxiArc(*(undefined4 *)(iVar1 + 0x128),param_2,param_3,param_4,param_5,param_6);
  Object_RelinkNodeAt118();
  t(0x3f800000,*(int *)(param_1 + 0xa4) + 0x58,1);
  return 1;
}

