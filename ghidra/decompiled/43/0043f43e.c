
undefined4 __fastcall Return1_IfPlus4_Match_Or_7f000001(int param_1,int param_2)

{
  if (((*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) && (*(int *)(param_1 + 4) != 0x7f000001)) &&
     (*(int *)(param_2 + 4) != 0x7f000001)) {
    return 0;
  }
  return 1;
}

