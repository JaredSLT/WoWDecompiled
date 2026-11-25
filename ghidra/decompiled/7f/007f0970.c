
int XmlGetAttributes(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  int local_8;
  
  pbVar4 = (byte *)(param_2 + 1);
  local_8 = 0;
  cVar1 = '\0';
  iVar3 = 1;
  pbVar2 = (byte *)(param_2 + 2);
LAB_007f0990:
  switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
  case 3:
switchD_007f09b4_caseD_3:
    if (local_8 < param_3) {
      pbVar4 = pbVar4 + 1;
      *(undefined1 *)(param_4 + 3) = 0;
      pbVar2 = pbVar2 + 1;
      goto LAB_007f0990;
    }
    break;
  case 5:
    if (iVar3 == 0) {
      if (local_8 < param_3) {
        *param_4 = pbVar4;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar3 = 1;
    }
    pbVar4 = pbVar4 + 2;
    pbVar2 = pbVar2 + 2;
    goto LAB_007f0990;
  case 6:
    if (iVar3 == 0) {
      if (local_8 < param_3) {
        *param_4 = pbVar4;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar3 = 1;
    }
    pbVar4 = pbVar4 + 3;
    pbVar2 = pbVar2 + 3;
    goto LAB_007f0990;
  case 7:
    if (iVar3 == 0) {
      if (local_8 < param_3) {
        *param_4 = pbVar4;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar3 = 1;
    }
    pbVar4 = pbVar4 + 4;
    pbVar2 = pbVar2 + 4;
    goto LAB_007f0990;
  case 9:
  case 10:
    if (iVar3 == 1) {
      iVar3 = 0;
      pbVar4 = pbVar4 + 1;
      pbVar2 = pbVar2 + 1;
      goto LAB_007f0990;
    }
    if (iVar3 == 2) goto switchD_007f09b4_caseD_3;
    break;
  case 0xb:
  case 0x11:
    if (iVar3 != 2) {
      return local_8;
    }
    break;
  case 0xc:
    if (iVar3 == 2) {
      bVar5 = cVar1 == '\f';
      goto LAB_007f0ab0;
    }
    if (local_8 < param_3) {
      param_4[1] = pbVar2;
    }
    pbVar4 = pbVar4 + 1;
    iVar3 = 2;
    cVar1 = '\f';
    pbVar2 = pbVar2 + 1;
    goto LAB_007f0990;
  case 0xd:
    if (iVar3 != 2) {
      if (local_8 < param_3) {
        param_4[1] = pbVar2;
      }
      pbVar4 = pbVar4 + 1;
      iVar3 = 2;
      cVar1 = '\r';
      pbVar2 = pbVar2 + 1;
      goto LAB_007f0990;
    }
    bVar5 = cVar1 == '\r';
LAB_007f0ab0:
    if (bVar5) {
      iVar3 = 0;
      if (local_8 < param_3) {
        param_4[2] = pbVar4;
      }
      local_8 = local_8 + 1;
      param_4 = param_4 + 4;
      pbVar4 = pbVar4 + 1;
      pbVar2 = pbVar2 + 1;
      goto LAB_007f0990;
    }
    break;
  case 0x15:
    if (iVar3 == 1) {
      iVar3 = 0;
      pbVar4 = pbVar4 + 1;
      pbVar2 = pbVar2 + 1;
      goto LAB_007f0990;
    }
    if ((((iVar3 == 2) && (local_8 < param_3)) && (*(char *)(param_4 + 3) != '\0')) &&
       (((pbVar4 == (byte *)param_4[1] || (*pbVar4 != 0x20)) ||
        ((*pbVar2 == 0x20 || (*(char *)(*pbVar2 + 0x4c + param_1) == cVar1)))))) {
      pbVar4 = pbVar4 + 1;
      *(undefined1 *)(param_4 + 3) = 0;
      pbVar2 = pbVar2 + 1;
      goto LAB_007f0990;
    }
    break;
  case 0x16:
  case 0x18:
  case 0x1d:
    if (iVar3 != 0) break;
    if (local_8 < param_3) {
      *param_4 = pbVar4;
      *(undefined1 *)(param_4 + 3) = 1;
    }
    pbVar4 = pbVar4 + 1;
    iVar3 = 1;
    pbVar2 = pbVar2 + 1;
    goto LAB_007f0990;
  }
  pbVar4 = pbVar4 + 1;
  pbVar2 = pbVar2 + 1;
  goto LAB_007f0990;
}

