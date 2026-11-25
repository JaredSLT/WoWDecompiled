
undefined1 * __fastcall switchD_00723ecb::switchdataD_00723f14(undefined1 *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  char *in_EAX;
  undefined3 uVar5;
  int unaff_EBP;
  char *pcVar4;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = (char)in_EAX + *in_EAX;
  pcVar4 = (char *)CONCAT31(uVar5,cVar3);
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  piVar1 = (int *)(CONCAT31(uVar5,cVar3 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 +
                                  *param_2 + *param_2 + *param_2 + *param_2 + *param_2 + *param_2 +
                                  *param_2 + *param_2 + *param_2) + -0x74aa6f70);
  *piVar1 = (int)(param_2 + *piVar1);
  in((short)param_2);
  *param_1 = 0x40;
  param_1[1] = 0xff;
  iVar2 = *(int *)(unaff_EBP + 8);
  param_1[2] = (char)((uint)((int)param_2 - *(int *)(iVar2 + 0x14)) >> 8);
  cVar3 = *(char *)(iVar2 + 0x14);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = (char)param_2 - cVar3;
  return param_1 + 6;
}

