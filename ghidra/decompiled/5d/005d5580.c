
void DynamicObject_C_OnAnimZero(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = TheTypedLookup(param_4,param_5,0x6b);
    if (iVar1 != 0) {
      DynamicObject_C_QueueAnim();
    }
  }
  return;
}

