
int Pcre_Call24970WhileAltA(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  do {
    iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),2);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = (uint)CONCAT11(*(undefined1 *)(unaff_EDI + 1),*(undefined1 *)(unaff_EDI + 2));
    pcVar1 = (char *)(unaff_EDI + uVar3);
    unaff_EDI = unaff_EDI + uVar3;
  } while (*pcVar1 == 'A');
  return 0;
}

