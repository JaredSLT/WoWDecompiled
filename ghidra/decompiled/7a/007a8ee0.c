
undefined4 SoundFileObject_ReadSlotField120(int param_1)

{
  int iVar1;
  
  iVar1 = SoundFileObject_SlotFromPackedIndex();
  return *(undefined4 *)(iVar1 + 0x120 + param_1 * 8);
}

