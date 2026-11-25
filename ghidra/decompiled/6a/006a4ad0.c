
undefined4 __thiscall Return1f4_SlotFieldC0(int param_1,int param_2)

{
  char cVar1;
  int extraout_EDX;
  
  if (*(char *)(param_1 + 0x1d4) != '\0') {
    cVar1 = Return1f4SlotByte164If1d4(param_2);
    if (cVar1 != '\0') {
      return *(undefined4 *)(*(int *)(extraout_EDX + 500 + param_2 * 4) + 0xc0);
    }
  }
  return 0;
}

