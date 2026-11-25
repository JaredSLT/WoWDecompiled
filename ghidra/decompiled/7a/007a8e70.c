
int SoundFileObject_SetSlotField120_Mode0to2(int param_1,int param_2,char param_3)

{
  int iVar1;
  
  iVar1 = SoundFileObject_SlotFromPackedIndex();
  if (param_3 == '\0') {
    *(int *)(iVar1 + 0x120 + param_1 * 8) = param_2;
    return param_2;
  }
  if (param_3 != '\x01') {
    if (param_3 != '\x02') {
      return -1;
    }
    param_2 = *(int *)(iVar1 + 0x110) + param_2;
    *(int *)(iVar1 + 0x120 + param_1 * 8) = param_2;
    return param_2;
  }
  param_2 = *(int *)(iVar1 + 0x120 + param_1 * 8) + param_2;
  *(int *)(iVar1 + 0x120 + param_1 * 8) = param_2;
  return param_2;
}

