
undefined4 __thiscall StoreSt0St1ReturnOneIfArg33Or34(int param_1,double *param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  float10 in_ST0;
  float10 in_ST1;
  
  pcVar1 = (char *)(unaff_EBX * 8 + -0x22cbffa1);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)param_2 = *(char *)param_2 + (char)param_1;
  *param_2 = (double)in_ST0;
  *param_2 = (double)in_ST1;
  (&stack0x00000008)[in_EAX] = (&stack0x00000008)[in_EAX] + (char)in_EAX;
  if ((0x32 < param_1) && (param_1 < 0x35)) {
    return 1;
  }
  return 0;
}

