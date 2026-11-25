
int pcre_match_OpcodeD_Tail0Then2(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 unaff_ESI;
  char *unaff_EDI;
  
  if (*unaff_EDI == 'D') {
    iVar1 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + -0x20)
                         ,*(undefined4 *)(unaff_EBP + 0x14),0);
    if (iVar1 == 0) {
      iVar1 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,
                           *(undefined4 *)(unaff_EBP + -0x20),*(undefined4 *)(unaff_EBP + 0x14),2);
      if (iVar1 == 0) {
        return 0;
      }
      return iVar1;
    }
  }
  else {
    iVar1 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + -0x20)
                         ,*(undefined4 *)(unaff_EBP + 0x14),2);
    if ((iVar1 == 0) &&
       (iVar1 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,
                             *(undefined4 *)(unaff_EBP + -0x20),*(undefined4 *)(unaff_EBP + 0x14),0)
       , iVar1 == 0)) {
      return 0;
    }
  }
  return iVar1;
}

