
uint __fastcall Unit_C_Bit10At110A0OrQword1d28(int param_1)

{
  char cVar1;
  
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 == '\0') {
    return *(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 10 & 1;
  }
  if (*(int *)(param_1 + 0x1d28) != 0 || *(int *)(param_1 + 0x1d2c) != 0) {
    return 1;
  }
  return 0;
}

