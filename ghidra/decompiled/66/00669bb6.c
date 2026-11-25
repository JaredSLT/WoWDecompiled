
void __fastcall Str_MemmoveOverDollarDigits(char *param_1,char param_2)

{
  int *piVar1;
  char *pcVar2;
  char in_AL;
  char cVar3;
  int iVar4;
  undefined3 uVar6;
  char *pcVar5;
  int *_Str;
  uint uVar7;
  int unaff_EBP;
  int *unaff_ESI;
  undefined8 uVar8;
  uint unaff_retaddr;
  
  *(char *)((int)unaff_ESI + -0x65) = *(char *)((int)unaff_ESI + -0x65) + param_2;
  param_1[0x3a00669b] = param_1[0x3a00669b] + in_AL;
  cVar3 = (char)((uint)param_1 >> 8);
  param_1[-0x65] = param_1[-0x65] + cVar3;
  *param_1 = *param_1 + cVar3;
  uVar8 = func_0x06000066();
  pcVar5 = (char *)((ulonglong)uVar8 >> 0x20);
  *(char *)unaff_ESI = (char)*unaff_ESI + (char)uVar8;
  *_Str = *_Str + (int)uVar8;
  iVar4 = CONCAT31((int3)((ulonglong)uVar8 >> 8),(char)uVar8 + *pcVar5 + (char)*unaff_ESI) +
          *unaff_ESI;
  uVar6 = (undefined3)((uint)iVar4 >> 8);
  cVar3 = (char)iVar4 + '\f';
  iVar4 = CONCAT31(uVar6,cVar3);
  *unaff_ESI = *unaff_ESI + iVar4;
  *unaff_ESI = *unaff_ESI + iVar4;
  *_Str = *_Str + iVar4;
  iVar4 = CONCAT31(uVar6,cVar3 + *pcVar5 + (char)*unaff_ESI);
  *unaff_ESI = *unaff_ESI + iVar4;
  iVar4 = iVar4 + 0x4060606;
  iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + '\x06');
  *unaff_ESI = *unaff_ESI + iVar4;
  piVar1 = (int *)(iVar4 + -0x74aa6f70);
  *piVar1 = (int)(pcVar5 + *piVar1);
  in((short)((ulonglong)uVar8 >> 0x20));
  pcVar5 = _strchr((char *)_Str,0x24);
  *(char **)(unaff_EBP + -4) = pcVar5;
  if (pcVar5 != (char *)0x0) {
    iVar4 = Crt_isdigit((int)pcVar5[-1]);
    pcVar2 = pcVar5;
    while (iVar4 != 0) {
      iVar4 = Crt_isdigit((int)pcVar2[-2]);
      pcVar2 = pcVar2 + -1;
    }
    uVar7 = 0xffffffff;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + (uint)((unaff_retaddr & 0x400) != 0) * -2 + 1;
    } while (cVar3 != '\0');
    Crt_Memmove_Alt(pcVar2,*(int *)(unaff_EBP + -4) + 1,~uVar7 - 1);
  }
  return;
}

