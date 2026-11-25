
float10 __fastcall
JumpTable_Step(byte *param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  int *piVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  int *in_EAX;
  undefined3 uVar7;
  undefined4 unaff_EBX;
  short *psVar8;
  char *unaff_ESI;
  int unaff_EDI;
  char in_CF;
  float10 in_ST0;
  uint *unaff_retaddr;
  char *pcVar6;
  char cVar9;
  
  cVar9 = (char)((uint)unaff_EBX >> 8) + *(char *)(param_2 + (int)unaff_ESI * 2) + in_CF;
  psVar8 = (short *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar9,(char)unaff_EBX));
  *(char *)psVar8 = (char)*psVar8 + (char)unaff_EBX;
  sVar2 = *psVar8;
  *(char *)((int)&param_3 + unaff_EDI) = *(char *)((int)&param_3 + unaff_EDI) + cVar9;
  cVar9 = (char)in_EAX;
  *(char *)in_EAX = (char)*in_EAX + cVar9;
  *(char *)in_EAX = (char)*in_EAX + cVar9;
  *(char *)in_EAX = (char)*in_EAX + cVar9;
  *(char *)in_EAX = (char)*in_EAX + cVar9;
  *(char *)in_EAX = (char)*in_EAX + cVar9;
  DAT_05050505 = DAT_05050505 + cVar9;
  *(char *)in_EAX = (char)*in_EAX + cVar9;
  *param_1 = *param_1 + cVar9;
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *param_1 = *param_1 + cVar9;
  *(char **)param_1 = (char *)(*(int *)param_1 + (int)in_EAX);
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  uVar7 = (undefined3)((uint)((int)in_EAX + 0x2216101b) >> 8);
  cVar5 = (char)(char *)((int)in_EAX + 0x2216101b) + '<';
  pcVar6 = (char *)CONCAT31(uVar7,cVar5);
  *unaff_ESI = *unaff_ESI + cVar5;
  *(char *)unaff_retaddr = (char)*unaff_retaddr + (char)unaff_retaddr;
  *pcVar6 = *pcVar6 + cVar5;
  *(char *)unaff_retaddr = (char)*unaff_retaddr + cVar5;
  cVar9 = *pcVar6;
  *param_1 = *param_1 + cVar5 + cVar9;
  piVar1 = (int *)(CONCAT31(uVar7,cVar5 + cVar9) + -0x6f6f6f70);
  *piVar1 = (int)(*piVar1 + (int)unaff_retaddr);
  bVar3 = *param_1;
  while( true ) {
    uVar4 = bVar3 - 3;
    if (0x4c < uVar4) break;
    switch(uVar4) {
    case 3:
    case 4:
      if (param_5 == 0) {
        return (float10)sVar2 / in_ST0;
      }
    case 0x40:
    case 0x4c:
    case 0x4f:
                    /* WARNING: This code block may not be properly labeled as switch case */
      bVar3 = (&DAT_008122c8)[bVar3];
LAB_00723d58:
      param_1 = param_1 + bVar3;
LAB_00723d5a:
      bVar3 = *param_1;
      break;
    default:
      goto switchD_00723d07_caseD_5;
    case 0x12:
      if ((0 < (int)param_4) && ((param_1[1] & param_4) != (*unaff_retaddr & param_4))) {
        *unaff_retaddr = (uint)param_1[1];
      }
      param_1 = param_1 + 2;
      goto LAB_00723d5a;
    case 0x46:
    case 0x47:
    case 0x48:
      if (param_5 != 0) {
        do {
          param_1 = param_1 + CONCAT11(param_1[1],param_1[2]);
        } while (*param_1 == 0x41);
        bVar3 = (&DAT_008122c8)[*param_1];
        goto LAB_00723d58;
      }
      goto switchD_00723d07_caseD_5;
    }
  }
switchD_00723d07_caseD_5:
                    /* WARNING: This code block may not be properly labeled as switch case */
  return (float10)sVar2 / in_ST0;
}

