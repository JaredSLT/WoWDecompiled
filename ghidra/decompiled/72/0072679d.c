
void switchD_00724a1c::caseD_28(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  char *pcVar4;
  
  if (*(char *)(unaff_EDI + 3) == 'L') {
    pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
                 *(undefined4 *)(unaff_EBP + 0x14),2);
    return;
  }
  iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),0,
                       3);
  if (iVar2 == 1) {
    uVar3 = (uint)CONCAT11(*(undefined1 *)(unaff_EDI + 4),*(undefined1 *)(unaff_EDI + 5));
    pcVar4 = (char *)(unaff_EDI + 3 + uVar3);
    cVar1 = *(char *)(unaff_EDI + 3 + uVar3);
    while (cVar1 == 'A') {
      pcVar4 = pcVar4 + CONCAT11(pcVar4[1],pcVar4[2]);
      cVar1 = *pcVar4;
    }
  }
  else if (iVar2 != 0) {
    return;
  }
  pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
               *(undefined4 *)(unaff_EBP + 0x14),2);
  return;
}

