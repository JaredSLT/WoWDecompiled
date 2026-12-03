
undefined4 __fastcall in_CONCAT31_CONCAT31_Guid_ReadQword(char *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined3 uVar5;
  int *piVar4;
  int unaff_EBP;
  int unaff_EDI;
  longlong lVar6;
  char *pcVar3;
  
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = in((short)param_2);
  pcVar3 = (char *)CONCAT31(uVar5,cVar2);
  param_1[-0x14] = param_1[-0x14] + (char)((uint)in_EAX >> 8);
  (&stack0x0000001c)[unaff_EBP * 8] = (&stack0x0000001c)[unaff_EBP * 8] + (char)((uint)param_1 >> 8)
  ;
  *(char *)(unaff_EDI + -0x14) = *(char *)(unaff_EDI + -0x14) + (char)((uint)param_2 >> 8);
  pcVar3[0x60ec] = pcVar3[0x60ec] + cVar2;
  *(char **)(&stack0xffffff9c + (int)pcVar3) = pcVar3 + *(int *)(&stack0xffffff9c + (int)pcVar3);
  *param_1 = *param_1 + cVar2;
  cVar1 = *pcVar3;
  piVar4 = (int *)CONCAT31(uVar5,cVar2 + cVar1);
  *(int *)(param_2 + (int)piVar4) = *(int *)(param_2 + (int)piVar4) + (int)piVar4;
  *param_1 = *param_1 + cVar2 + cVar1;
  pcVar3 = (char *)(param_2 + (int)piVar4 + *piVar4);
  *pcVar3 = *pcVar3 + (char)((int)piVar4 + *piVar4);
  lVar6 = Guid_ReadQword();
  if (lVar6 != 0) {
    return 1;
  }
  return 0;
}

