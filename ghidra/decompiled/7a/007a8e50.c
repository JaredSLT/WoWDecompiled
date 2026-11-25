
int __fastcall SoundFileObject_SlotFromPackedIndex(uint param_1,int *param_2)

{
  *param_2 = (param_1 & 0xff) - 1;
  return (param_1 >> 8) * 0x1a4 + DAT_00cf56e8;
}

