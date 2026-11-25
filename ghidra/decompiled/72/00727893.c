
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int pcre_match_MinTypeOpcode5(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  bool bVar4;
  
  iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
                       *(undefined4 *)(unaff_EBP + 0x14));
  if (iVar2 != 0) {
    return iVar2;
  }
  do {
    if (*(int *)(unaff_EBP + -0xc) <= *(int *)(unaff_EBP + -4)) {
      return 0;
    }
    if (*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) {
      return 0;
    }
    uVar3 = (uint)*unaff_EBX;
    unaff_EBX = unaff_EBX + 1;
    switch(*(undefined4 *)(unaff_EBP + -0x10)) {
    case 5:
      bVar1 = *(byte *)(uVar3 + *(int *)(unaff_ESI + 0x18)) & 4;
      break;
    case 6:
      bVar4 = (*(byte *)(uVar3 + *(int *)(unaff_ESI + 0x18)) & 4) == 0;
      goto LAB_00727931;
    case 7:
      bVar1 = *(byte *)(uVar3 + *(int *)(unaff_ESI + 0x18)) & 1;
      break;
    case 8:
      bVar4 = (*(byte *)(uVar3 + *(int *)(unaff_ESI + 0x18)) & 1) == 0;
      goto LAB_00727931;
    case 9:
      bVar1 = *(byte *)(uVar3 + *(int *)(unaff_ESI + 0x18)) & 0x10;
      break;
    case 10:
      bVar4 = (*(byte *)(uVar3 + *(int *)(unaff_ESI + 0x18)) & 0x10) == 0;
LAB_00727931:
      if (bVar4) {
        return 0;
      }
      goto switchD_007278d9_caseD_c;
    case 0xb:
      if ((*(byte *)(unaff_EBP + 0x10) & 4) == 0) {
        bVar4 = uVar3 == 10;
        goto LAB_00727931;
      }
    case 0xc:
      goto switchD_007278d9_caseD_c;
    default:
      return -0xe;
    }
    if (bVar1 != 0) {
      return 0;
    }
switchD_007278d9_caseD_c:
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
    iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar2 != 0) {
      return iVar2;
    }
  } while( true );
}

