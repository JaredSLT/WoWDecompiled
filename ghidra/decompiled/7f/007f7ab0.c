
int XML_big2_getAtts(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  byte extraout_DL;
  byte bVar5;
  char *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint local_c;
  int local_8;
  
  pcVar6 = (char *)(param_2 + 2);
  local_8 = 0;
  local_c = 0;
  iVar4 = 1;
  pcVar3 = (char *)(param_2 + 4);
  puVar7 = param_4;
LAB_007f7ad5:
  cVar1 = *pcVar6;
  if (cVar1 == '\0') {
    bVar5 = pcVar6[1];
    uVar2 = (uint)*(byte *)(bVar5 + 0x4c + param_1);
    puVar7 = param_4;
  }
  else {
    uVar2 = XML_unicode_byte_type(cVar1,pcVar6[1]);
    iVar4 = extraout_ECX;
    bVar5 = extraout_DL;
  }
  switch(uVar2) {
  case 3:
switchD_007f7b14_caseD_3:
    if (local_8 < param_3) {
      pcVar6 = pcVar6 + 2;
      *(undefined1 *)(puVar7 + 3) = 0;
      pcVar3 = pcVar3 + 2;
      goto LAB_007f7ad5;
    }
    break;
  case 5:
  case 0x16:
  case 0x18:
  case 0x1d:
    if (iVar4 == 0) {
      if (local_8 < param_3) {
        *puVar7 = pcVar6;
        *(undefined1 *)(puVar7 + 3) = 1;
      }
      pcVar6 = pcVar6 + 2;
      iVar4 = 1;
      pcVar3 = pcVar3 + 2;
      goto LAB_007f7ad5;
    }
    break;
  case 6:
    if (iVar4 == 0) {
      if (local_8 < param_3) {
        *puVar7 = pcVar6;
        *(undefined1 *)(puVar7 + 3) = 1;
      }
      iVar4 = 1;
    }
    pcVar6 = pcVar6 + 3;
    pcVar3 = pcVar3 + 3;
    goto LAB_007f7ad5;
  case 7:
    if (iVar4 == 0) {
      if (local_8 < param_3) {
        *puVar7 = pcVar6;
        *(undefined1 *)(puVar7 + 3) = 1;
      }
      iVar4 = 1;
    }
    pcVar6 = pcVar6 + 4;
    pcVar3 = pcVar3 + 4;
    goto LAB_007f7ad5;
  case 9:
  case 10:
    if (iVar4 == 1) {
      iVar4 = 0;
      pcVar6 = pcVar6 + 2;
      pcVar3 = pcVar3 + 2;
      goto LAB_007f7ad5;
    }
    if (iVar4 == 2) goto switchD_007f7b14_caseD_3;
    break;
  case 0xb:
  case 0x11:
    if (iVar4 != 2) {
      return local_8;
    }
    break;
  case 0xc:
    if (iVar4 == 2) {
      bVar8 = local_c == 0xc;
      goto LAB_007f7bf9;
    }
    if (local_8 < param_3) {
      puVar7[1] = pcVar3;
    }
    iVar4 = 2;
    pcVar6 = pcVar6 + 2;
    local_c = 0xc;
    pcVar3 = pcVar3 + 2;
    goto LAB_007f7ad5;
  case 0xd:
    if (iVar4 != 2) {
      if (local_8 < param_3) {
        puVar7[1] = pcVar3;
      }
      iVar4 = 2;
      pcVar6 = pcVar6 + 2;
      local_c = 0xd;
      pcVar3 = pcVar3 + 2;
      goto LAB_007f7ad5;
    }
    bVar8 = local_c == 0xd;
LAB_007f7bf9:
    if (bVar8) {
      iVar4 = 0;
      if (local_8 < param_3) {
        puVar7[2] = pcVar6;
      }
      local_8 = local_8 + 1;
      puVar7 = puVar7 + 4;
      pcVar6 = pcVar6 + 2;
      pcVar3 = pcVar3 + 2;
      param_4 = puVar7;
      goto LAB_007f7ad5;
    }
    break;
  case 0x15:
    if (iVar4 == 1) {
      iVar4 = 0;
      pcVar6 = pcVar6 + 2;
      pcVar3 = pcVar3 + 2;
    }
    else {
      if (((iVar4 != 2) || (puVar7 = param_4, param_3 <= local_8)) ||
         (*(char *)(param_4 + 3) == '\0')) break;
      if (((pcVar6 != (char *)param_4[1]) && (cVar1 == '\0')) && (bVar5 == 0x20)) {
        if (*pcVar3 == '\0') {
          if (pcVar6[3] == 0x20) goto LAB_007f7ca5;
          uVar2 = (uint)*(byte *)((byte)pcVar6[3] + 0x4c + param_1);
        }
        else {
          uVar2 = XML_unicode_byte_type(*pcVar3,pcVar6[3]);
          iVar4 = extraout_ECX_00;
        }
        if (uVar2 != local_c) break;
      }
LAB_007f7ca5:
      pcVar6 = pcVar6 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
      pcVar3 = pcVar3 + 2;
    }
    goto LAB_007f7ad5;
  }
  pcVar6 = pcVar6 + 2;
  pcVar3 = pcVar3 + 2;
  goto LAB_007f7ad5;
}

