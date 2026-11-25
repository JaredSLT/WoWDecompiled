
void __fastcall CGxDevice_ApplyFloatBlock_SlotLe3(uint param_1,undefined4 param_2)

{
  undefined4 in_stack_00000010;
  
  if (3 < param_1) {
    SErr_SetCachedError(0x57);
    return;
  }
  M2Model_ApplyFloatBlockThenSubtractVec(param_1,param_2,&stack0x00000004);
  CGxDevice_SetSlot4c_If24fcChanged(param_1,in_stack_00000010);
  return;
}

