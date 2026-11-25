
undefined4 __fastcall T1_ParseEncoding_ReadBinarySpan(int *param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)param_1[2];
  (*(code *)param_1[7])();
  if (((char *)*param_1 < pcVar1) && ((byte)(*(char *)*param_1 - 0x30U) < 10)) {
    iVar2 = (*(code *)param_1[9])();
    *param_2 = iVar2;
    (*(code *)param_1[7])();
    (*(code *)param_1[8])();
    *param_3 = *param_1 + 1;
    *param_1 = *param_1 + *param_2 + 1;
    return 1;
  }
  param_1[3] = 3;
  return 0;
}

