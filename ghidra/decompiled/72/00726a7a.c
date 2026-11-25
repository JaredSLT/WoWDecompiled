
int pcre_match_OpcodeD_MergeFlag12(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBP;
  char *unaff_ESI;
  undefined4 unaff_EDI;
  
  cVar1 = unaff_ESI[3];
  *(char **)(unaff_EBP + 0xc) = unaff_ESI + 3;
  if (cVar1 == '\x12') {
    uVar3 = (uint)(byte)unaff_ESI[4] | *(uint *)(unaff_EBP + 0x10) & 0xfffffff8;
    *(uint *)(unaff_EBP + 0x10) = uVar3;
  }
  else {
    uVar3 = *(uint *)(unaff_EBP + 0x10);
  }
  uVar2 = *(undefined4 *)(unaff_EBP + 8);
  if (*unaff_ESI == 'D') {
    iVar4 = pcre_match(uVar2,unaff_EDI,uVar3,*(undefined4 *)(unaff_EBP + 0x14),0);
    if (iVar4 == 0) {
      iVar4 = pcre_match(uVar2,unaff_EDI,*(undefined4 *)(unaff_EBP + 0x10),
                           *(undefined4 *)(unaff_EBP + 0x14),2);
      if (iVar4 == 0) {
        return 0;
      }
      return iVar4;
    }
  }
  else {
    iVar4 = pcre_match(uVar2,unaff_EDI,uVar3,*(undefined4 *)(unaff_EBP + 0x14),2);
    if ((iVar4 == 0) &&
       (iVar4 = pcre_match(uVar2,unaff_EDI,*(undefined4 *)(unaff_EBP + 0x10),
                             *(undefined4 *)(unaff_EBP + 0x14),0), iVar4 == 0)) {
      return 0;
    }
  }
  return iVar4;
}

