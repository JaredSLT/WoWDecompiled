
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int switchD_00726757::caseD_b(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  bool bVar5;
  
code_r0x007277b1:
  if ((*(byte *)(unaff_EBP + 0x10) & 4) != 0) goto switchD_00726757_caseD_c;
  bVar5 = unaff_ESI == 10;
LAB_0072785a:
  if (bVar5) {
    return 0;
  }
switchD_00726757_caseD_c:
  iVar4 = *(int *)(unaff_EBP + 0xc);
  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
  iVar3 = pcre_match(*(undefined4 *)(unaff_EBP + 8),iVar4,*(undefined4 *)(unaff_EBP + 0x10),
                       *(undefined4 *)(unaff_EBP + 0x14),0);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (*(int *)(unaff_EBP + -0xc) <= *(int *)(unaff_EBP + -4)) {
    return 0;
  }
  if (*(byte **)(iVar4 + 0x44) <= unaff_EBX) {
    return 0;
  }
  bVar1 = *unaff_EBX;
  unaff_ESI = (uint)bVar1;
  unaff_EBX = unaff_EBX + 1;
  if ((bVar1 & 0xc0) == 0xc0) {
    uVar2 = (uint)(byte)(&DAT_00812600)[unaff_ESI & 0x3f];
    iVar4 = uVar2 * 6;
    unaff_ESI = (*(uint *)(&DAT_008125e8 + uVar2 * 4) & unaff_ESI) << ((byte)iVar4 & 0x1f);
    if (uVar2 != 0) {
      *(uint *)(unaff_EBP + 0x18) = uVar2;
      do {
        iVar4 = iVar4 + -6;
        unaff_ESI = unaff_ESI | (*unaff_EBX & 0x3f) << ((byte)iVar4 & 0x1f);
        unaff_EBX = unaff_EBX + 1;
        iVar3 = *(int *)(unaff_EBP + 0x18) + -1;
        *(int *)(unaff_EBP + 0x18) = iVar3;
      } while (iVar3 != 0);
    }
  }
  switch(*(undefined4 *)(unaff_EBP + -0x10)) {
  case 5:
    if (0xff < (int)unaff_ESI) goto switchD_00726757_caseD_c;
    bVar1 = *(byte *)(unaff_ESI + *(int *)(*(int *)(unaff_EBP + 0xc) + 0x18)) & 4;
    break;
  case 6:
    goto switchD_00726757_caseD_6;
  case 7:
    if (0xff < (int)unaff_ESI) goto switchD_00726757_caseD_c;
    bVar1 = *(byte *)(unaff_ESI + *(int *)(*(int *)(unaff_EBP + 0xc) + 0x18)) & 1;
    break;
  case 8:
    if (0xff < (int)unaff_ESI) {
      return 0;
    }
    bVar5 = (*(byte *)(unaff_ESI + *(int *)(*(int *)(unaff_EBP + 0xc) + 0x18)) & 1) == 0;
    goto LAB_0072785a;
  case 9:
    if (0xff < (int)unaff_ESI) goto switchD_00726757_caseD_c;
    bVar1 = *(byte *)(unaff_ESI + *(int *)(*(int *)(unaff_EBP + 0xc) + 0x18)) & 0x10;
    break;
  case 10:
    if (0xff < (int)unaff_ESI) {
      bVar5 = (*(byte *)(unaff_ESI + *(int *)(*(int *)(unaff_EBP + 0xc) + 0x18)) & 0x10) == 0;
      goto LAB_0072785a;
    }
    goto switchD_00726757_caseD_c;
  case 0xb:
    goto code_r0x007277b1;
  case 0xc:
    goto switchD_00726757_caseD_c;
  default:
    return -0xe;
  }
  if (bVar1 != 0) {
    return 0;
  }
  goto switchD_00726757_caseD_c;
switchD_00726757_caseD_6:
  if (0xff < (int)unaff_ESI) {
    return 0;
  }
  bVar5 = (*(byte *)(unaff_ESI + *(int *)(*(int *)(unaff_EBP + 0xc) + 0x18)) & 4) == 0;
  goto LAB_0072785a;
}

