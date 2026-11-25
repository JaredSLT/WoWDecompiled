
void Lightning_SetIndexedSlotDword20(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)Lightning_AcquireSlot_IndexedPtr(param_1);
  *(undefined4 *)(*piVar1 + 0x20) = param_2;
  return;
}

