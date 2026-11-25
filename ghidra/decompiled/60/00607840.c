
void Unit_C_DispatchAnimEvent(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 undefined8 param_5)

{
  int iVar1;
  
  iVar1 = TheTypedLookup((undefined4)param_5,(int)((ulonglong)param_5 >> 0x20),0x214);
  if (iVar1 != 0) {
    iVar1 = FrameScript_IsNanDouble((double)*param_3);
    if (iVar1 == 0) {
      iVar1 = FrameScript_IsNanDouble((double)param_3[1]);
      if (iVar1 == 0) {
        FrameScript_IsNanDouble((double)param_3[2]);
      }
    }
    Unit_C_HandleAnimEvent(param_1,param_2,param_3,param_4);
  }
  return;
}

