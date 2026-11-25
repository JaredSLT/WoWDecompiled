
undefined4 * __fastcall InitCriticalSectionAndListSentinel(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  
  *(byte *)(unaff_EBP + -0x7abcffad) = *(byte *)(unaff_EBP + -0x7abcffad) ^ (byte)in_EAX;
  *(char *)(param_2 + -0x7b) = *(char *)(param_2 + -0x7b) + (char)param_1;
  *(char *)((int)param_1 + -0x7b) = *(char *)((int)param_1 + -0x7b) + (char)param_2;
  *(char *)(in_EAX + -0x7b) = *(char *)(in_EAX + -0x7b) + (char)unaff_EBX;
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + (char)param_2;
  Import_InitializeCriticalSection_8();
  puVar1 = param_1 + 8;
  *puVar1 = 0;
  param_1[9] = 0;
  *puVar1 = puVar1;
  param_1[9] = (uint)puVar1 | 1;
  param_1[7] = 0;
  *param_1 = unaff_EBX;
  return param_1;
}

