
uint __fastcall MatchUtf16Pairs_ReturnEndEqual(int *param_1,int *param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int *extraout_ECX;
  char *pcVar5;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *param_2 = *param_2 + in_EAX;
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\x1c') + *unaff_EBX + *unaff_EBX +
          *unaff_EBX;
  cVar1 = in((short)param_2);
  piVar3 = (int *)CONCAT31((int3)((uint)iVar2 >> 8),cVar1);
  if (-3 < (char)iVar2) {
    do {
      while( true ) {
        switch(piVar3) {
        case (int *)0x5:
        case (int *)0x16:
        case (int *)0x17:
        case (int *)0x18:
        case (int *)0x19:
        case (int *)0x1a:
        case (int *)0x1b:
        case (int *)0x1d:
          param_1 = (int *)((int)param_1 + 2);
          break;
        case (int *)0x6:
          param_1 = (int *)((int)param_1 + 3);
          break;
        case (int *)0x7:
          param_1 = param_1 + 1;
          break;
        default:
          return (int)param_1 - unaff_EDI;
        }
        if ((char)*param_1 == '\0') break;
        piVar3 = (int *)XML_unicode_byte_type((char)*param_1,*(char *)((int)param_1 + 1));
        param_1 = extraout_ECX;
      }
      piVar3 = (int *)(uint)*(byte *)(*(byte *)((int)param_1 + 1) + 0x4c + unaff_ESI);
    } while( true );
  }
  *(char *)(piVar3 + -0x20) = (char)piVar3[-0x20] + cVar1;
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *piVar3 = (int)(*piVar3 + (int)piVar3);
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *(char *)(piVar3 + -0x1d2a9bdc) = (char)piVar3[-0x1d2a9bdc] + (char)param_2;
  in((short)param_2);
  pcVar5 = *(char **)(unaff_EBP + 0x14);
  cVar1 = *pcVar5;
  pcVar4 = *(char **)(unaff_EBP + 0xc);
  while( true ) {
    if (cVar1 == '\0') {
      return (uint)(pcVar4 == *(char **)(unaff_EBP + 0x10));
    }
    if (((pcVar4 == *(char **)(unaff_EBP + 0x10)) || (*pcVar4 != '\0')) || (pcVar4[1] != cVar1))
    break;
    cVar1 = pcVar5[1];
    pcVar4 = pcVar4 + 2;
    pcVar5 = pcVar5 + 1;
  }
  return 0;
}

