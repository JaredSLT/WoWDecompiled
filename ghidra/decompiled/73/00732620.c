
undefined4 __fastcall Return1_If_Mode0d_Bits0(int param_1)

{
  int *piVar1;
  
  if ((param_1 == 0) || (piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0)) {
    return 0xfffffffe;
  }
  if ((*piVar1 == 0xd) && (piVar1[0xd] == 0)) {
    return 1;
  }
  return 0;
}

