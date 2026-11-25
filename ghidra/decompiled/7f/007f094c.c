
int __fastcall
switchD_007f08fe::switchdataD_007f094c
          (undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  char cVar1;
  char *in_EAX;
  int *piVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  int *unaff_EBX;
  byte *pbVar6;
  bool bVar7;
  int iStack_8;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  piVar2 = (int *)(in_EAX + *unaff_EBX);
  cVar1 = (char)piVar2;
  *(char *)piVar2 = (char)*piVar2 + cVar1;
  *(char *)piVar2 = (char)*piVar2 + cVar1;
  *(char *)piVar2 = (char)*piVar2 + cVar1;
  *(char *)unaff_EBX = (char)*unaff_EBX + cVar1;
  *param_2 = (int)(*param_2 + (int)piVar2);
  *(char *)piVar2 = (char)*piVar2 + cVar1;
  *(char *)param_2 = (char)*param_2 + cVar1;
  *(char *)unaff_EBX = (char)*unaff_EBX + cVar1;
  pcVar3 = (char *)((int)piVar2 + *piVar2);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  pcVar3[-0x6f6f6f70] = pcVar3[-0x6f6f6f70] + (char)param_2;
  pbVar6 = (byte *)(param_4 + 1);
  iStack_8 = 0;
  cVar1 = '\0';
  iVar5 = 1;
  pbVar4 = (byte *)(param_4 + 2);
LAB_007f0990:
  switch(*(undefined1 *)(*pbVar6 + 0x4c + param_3)) {
  case 3:
switchD_007f09b4_caseD_3:
    if (iStack_8 < param_5) {
      pbVar6 = pbVar6 + 1;
      *(undefined1 *)(param_6 + 3) = 0;
      pbVar4 = pbVar4 + 1;
      goto LAB_007f0990;
    }
    break;
  case 5:
    if (iVar5 == 0) {
      if (iStack_8 < param_5) {
        *param_6 = pbVar6;
        *(undefined1 *)(param_6 + 3) = 1;
      }
      iVar5 = 1;
    }
    pbVar6 = pbVar6 + 2;
    pbVar4 = pbVar4 + 2;
    goto LAB_007f0990;
  case 6:
    if (iVar5 == 0) {
      if (iStack_8 < param_5) {
        *param_6 = pbVar6;
        *(undefined1 *)(param_6 + 3) = 1;
      }
      iVar5 = 1;
    }
    pbVar6 = pbVar6 + 3;
    pbVar4 = pbVar4 + 3;
    goto LAB_007f0990;
  case 7:
    if (iVar5 == 0) {
      if (iStack_8 < param_5) {
        *param_6 = pbVar6;
        *(undefined1 *)(param_6 + 3) = 1;
      }
      iVar5 = 1;
    }
    pbVar6 = pbVar6 + 4;
    pbVar4 = pbVar4 + 4;
    goto LAB_007f0990;
  case 9:
  case 10:
    if (iVar5 == 1) {
      iVar5 = 0;
      pbVar6 = pbVar6 + 1;
      pbVar4 = pbVar4 + 1;
      goto LAB_007f0990;
    }
    if (iVar5 == 2) goto switchD_007f09b4_caseD_3;
    break;
  case 0xb:
  case 0x11:
    if (iVar5 != 2) {
      return iStack_8;
    }
    break;
  case 0xc:
    if (iVar5 == 2) {
      bVar7 = cVar1 == '\f';
      goto LAB_007f0ab0;
    }
    if (iStack_8 < param_5) {
      param_6[1] = pbVar4;
    }
    pbVar6 = pbVar6 + 1;
    iVar5 = 2;
    cVar1 = '\f';
    pbVar4 = pbVar4 + 1;
    goto LAB_007f0990;
  case 0xd:
    if (iVar5 != 2) {
      if (iStack_8 < param_5) {
        param_6[1] = pbVar4;
      }
      pbVar6 = pbVar6 + 1;
      iVar5 = 2;
      cVar1 = '\r';
      pbVar4 = pbVar4 + 1;
      goto LAB_007f0990;
    }
    bVar7 = cVar1 == '\r';
LAB_007f0ab0:
    if (bVar7) {
      iVar5 = 0;
      if (iStack_8 < param_5) {
        param_6[2] = pbVar6;
      }
      iStack_8 = iStack_8 + 1;
      param_6 = param_6 + 4;
      pbVar6 = pbVar6 + 1;
      pbVar4 = pbVar4 + 1;
      goto LAB_007f0990;
    }
    break;
  case 0x15:
    if (iVar5 == 1) {
      iVar5 = 0;
      pbVar6 = pbVar6 + 1;
      pbVar4 = pbVar4 + 1;
      goto LAB_007f0990;
    }
    if ((((iVar5 == 2) && (iStack_8 < param_5)) && (*(char *)(param_6 + 3) != '\0')) &&
       (((pbVar6 == (byte *)param_6[1] || (*pbVar6 != 0x20)) ||
        ((*pbVar4 == 0x20 || (*(char *)(*pbVar4 + 0x4c + param_3) == cVar1)))))) {
      pbVar6 = pbVar6 + 1;
      *(undefined1 *)(param_6 + 3) = 0;
      pbVar4 = pbVar4 + 1;
      goto LAB_007f0990;
    }
    break;
  case 0x16:
  case 0x18:
  case 0x1d:
    if (iVar5 != 0) break;
    if (iStack_8 < param_5) {
      *param_6 = pbVar6;
      *(undefined1 *)(param_6 + 3) = 1;
    }
    pbVar6 = pbVar6 + 1;
    iVar5 = 1;
    pbVar4 = pbVar4 + 1;
    goto LAB_007f0990;
  }
  pbVar6 = pbVar6 + 1;
  pbVar4 = pbVar4 + 1;
  goto LAB_007f0990;
}

