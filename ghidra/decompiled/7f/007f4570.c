
int XML_little2_getAtts(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  byte extraout_DL;
  byte bVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint local_c;
  int local_8;
  
  pbVar6 = (byte *)(param_2 + 2);
  local_8 = 0;
  local_c = 0;
  iVar4 = 1;
  pbVar3 = (byte *)(param_2 + 4);
  puVar7 = param_4;
LAB_007f4595:
  bVar1 = pbVar6[1];
  if (bVar1 == 0) {
    bVar5 = *pbVar6;
    uVar2 = (uint)*(byte *)(bVar5 + 0x4c + param_1);
    puVar7 = param_4;
  }
  else {
    uVar2 = XML_unicode_byte_type(bVar1,*pbVar6);
    iVar4 = extraout_ECX;
    bVar5 = extraout_DL;
  }
  switch(uVar2) {
  case 3:
switchD_007f45d3_caseD_3:
    if (local_8 < param_3) {
      pbVar6 = pbVar6 + 2;
      *(undefined1 *)(puVar7 + 3) = 0;
      pbVar3 = pbVar3 + 2;
      goto LAB_007f4595;
    }
    break;
  case 5:
  case 0x16:
  case 0x18:
  case 0x1d:
    if (iVar4 == 0) {
      if (local_8 < param_3) {
        *puVar7 = pbVar6;
        *(undefined1 *)(puVar7 + 3) = 1;
      }
      pbVar6 = pbVar6 + 2;
      iVar4 = 1;
      pbVar3 = pbVar3 + 2;
      goto LAB_007f4595;
    }
    break;
  case 6:
    if (iVar4 == 0) {
      if (local_8 < param_3) {
        *puVar7 = pbVar6;
        *(undefined1 *)(puVar7 + 3) = 1;
      }
      iVar4 = 1;
    }
    pbVar6 = pbVar6 + 3;
    pbVar3 = pbVar3 + 3;
    goto LAB_007f4595;
  case 7:
    if (iVar4 == 0) {
      if (local_8 < param_3) {
        *puVar7 = pbVar6;
        *(undefined1 *)(puVar7 + 3) = 1;
      }
      iVar4 = 1;
    }
    pbVar6 = pbVar6 + 4;
    pbVar3 = pbVar3 + 4;
    goto LAB_007f4595;
  case 9:
  case 10:
    if (iVar4 == 1) {
      iVar4 = 0;
      pbVar6 = pbVar6 + 2;
      pbVar3 = pbVar3 + 2;
      goto LAB_007f4595;
    }
    if (iVar4 == 2) goto switchD_007f45d3_caseD_3;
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
      goto LAB_007f46b8;
    }
    if (local_8 < param_3) {
      puVar7[1] = pbVar3;
    }
    iVar4 = 2;
    pbVar6 = pbVar6 + 2;
    local_c = 0xc;
    pbVar3 = pbVar3 + 2;
    goto LAB_007f4595;
  case 0xd:
    if (iVar4 != 2) {
      if (local_8 < param_3) {
        puVar7[1] = pbVar3;
      }
      iVar4 = 2;
      pbVar6 = pbVar6 + 2;
      local_c = 0xd;
      pbVar3 = pbVar3 + 2;
      goto LAB_007f4595;
    }
    bVar8 = local_c == 0xd;
LAB_007f46b8:
    if (bVar8) {
      iVar4 = 0;
      if (local_8 < param_3) {
        puVar7[2] = pbVar6;
      }
      local_8 = local_8 + 1;
      puVar7 = puVar7 + 4;
      pbVar6 = pbVar6 + 2;
      pbVar3 = pbVar3 + 2;
      param_4 = puVar7;
      goto LAB_007f4595;
    }
    break;
  case 0x15:
    if (iVar4 == 1) {
      iVar4 = 0;
      pbVar6 = pbVar6 + 2;
      pbVar3 = pbVar3 + 2;
    }
    else {
      if (((iVar4 != 2) || (puVar7 = param_4, param_3 <= local_8)) ||
         (*(char *)(param_4 + 3) == '\0')) break;
      if (((pbVar6 != (byte *)param_4[1]) && (bVar1 == 0)) && (bVar5 == 0x20)) {
        if (pbVar6[3] == 0) {
          if (*pbVar3 == 0x20) goto LAB_007f4769;
          uVar2 = (uint)*(byte *)(*pbVar3 + 0x4c + param_1);
        }
        else {
          uVar2 = XML_unicode_byte_type(pbVar6[3],*pbVar3);
          iVar4 = extraout_ECX_00;
        }
        if (uVar2 != local_c) break;
      }
LAB_007f4769:
      pbVar6 = pbVar6 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
      pbVar3 = pbVar3 + 2;
    }
    goto LAB_007f4595;
  }
  pbVar6 = pbVar6 + 2;
  pbVar3 = pbVar3 + 2;
  goto LAB_007f4595;
}

