
int __fastcall ReturnIndexedDword_Ce86c4_MulSlot(int param_1)

{
  int extraout_ECX;
  undefined8 uVar1;
  
  do {
    uVar1 = ReturnIndexedDword_DAT_00ce86c4();
  } while (-1 < extraout_ECX + -1);
  return (int)((ulonglong)uVar1 >> 0x20) + (int)uVar1 * *(int *)(param_1 + extraout_ECX * 4);
}

