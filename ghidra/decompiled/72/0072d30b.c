
char * __fastcall CONCAT14_CONCAT14_out(int param_1,undefined4 param_2)

{
  ulonglong uVar1;
  char cVar2;
  char *in_EAX;
  byte bVar3;
  char *pcVar4;
  int *piVar5;
  char unaff_BL;
  int unaff_EBP;
  undefined1 in_CF;
  char in_ZF;
  int in_stack_00000014;
  
  bVar3 = (byte)param_1 & 0x1f;
  uVar1 = (ulonglong)CONCAT14(in_CF,param_2) << bVar3 |
          (ulonglong)(CONCAT14(in_CF,param_2) >> 0x21 - bVar3);
  piVar5 = (int *)uVar1;
  pcVar4 = (char *)(param_1 + -1);
  if (pcVar4 != (char *)0x0 && in_ZF != '\0') {
    cVar2 = (char)in_EAX;
    *in_EAX = *in_EAX + cVar2;
    *pcVar4 = *pcVar4 + cVar2;
    *in_EAX = *in_EAX + cVar2;
    *(char *)(unaff_EBP + -0x3e) = *(char *)(unaff_EBP + -0x3e) + unaff_BL;
    *(undefined4 *)(param_1 + 0xbf) = 1;
    return in_EAX;
  }
  bVar3 = (byte)pcVar4;
  *piVar5 = *piVar5 << (bVar3 & 0x1f);
  out((short)uVar1,in_EAX);
  *(char *)piVar5 = (char)*piVar5 << (bVar3 & 0x1f);
  *piVar5 = *piVar5 << (bVar3 & 0x1f);
  *piVar5 = *piVar5 << (bVar3 & 0x1f);
  *piVar5 = *piVar5 << (bVar3 & 0x1f);
  *(char *)piVar5 = (char)*piVar5 << (bVar3 & 0x1f);
  pcVar4 = (char *)(in_stack_00000014 + -1);
  switch(pcVar4) {
  case (char *)0x0:
    *(undefined4 *)(param_1 + 0xb7) = 0;
    return pcVar4;
  case (char *)0x1:
    *(undefined4 *)(param_1 + 0xbb) = 0;
    return pcVar4;
  case (char *)0x3:
    *(undefined4 *)(param_1 + 0xbf) = 0;
    return pcVar4;
  case (char *)0x7:
    *(undefined4 *)(param_1 + 0xc3) = 0;
  }
  return pcVar4;
}

