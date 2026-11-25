
void DynamicObject_C_OnAnimEvent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_5,param_6,0x5c);
  if (iVar1 != 0) {
    CGDynamicObject_C_HandleAnimEvent(param_1,param_2,param_3,param_4);
  }
  return;
}

