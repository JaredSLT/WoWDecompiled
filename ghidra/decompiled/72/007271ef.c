
int pcre_match_RepeatMemcmpSpan(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  char *pcVar3;
  char *unaff_EBX;
  int unaff_EBP;
  int iVar4;
  int unaff_EDI;
  char *pcVar5;
  bool bVar6;
  
  if (*(int *)(unaff_EBP + -0x28) == 0) {
    *(char **)(unaff_EBP + 0x18) = unaff_EBX;
    if (in_EAX < unaff_EDI) {
      pcVar3 = (char *)(*(int *)(*(int *)(unaff_EBP + 0xc) + 0x44) - *(int *)(unaff_EBP + -0x18));
      *(char **)(unaff_EBP + -0x1c) = pcVar3;
      while (unaff_EBX <= pcVar3) {
        iVar2 = *(int *)(unaff_EBP + -0x18);
        bVar6 = true;
        pcVar3 = unaff_EBX;
        pcVar5 = *(char **)(unaff_EBP + -0x24);
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *pcVar3 == *pcVar5;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (!bVar6) break;
        unaff_EBX = unaff_EBX + *(int *)(unaff_EBP + -0x18);
        in_EAX = in_EAX + 1;
        if (*(int *)(unaff_EBP + -0xc) <= in_EAX) break;
        pcVar3 = *(char **)(unaff_EBP + -0x1c);
      }
      if (unaff_EBX < *(char **)(unaff_EBP + 0x18)) {
        return 0;
      }
    }
    uVar1 = *(undefined4 *)(unaff_EBP + 8);
    while (iVar2 = pcre_match(uVar1,*(undefined4 *)(unaff_EBP + 0xc),
                                *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),
                                0), iVar2 == 0) {
      unaff_EBX = unaff_EBX + -*(int *)(unaff_EBP + -0x18);
      if (unaff_EBX < *(char **)(unaff_EBP + 0x18)) {
        return 0;
      }
    }
  }
  else {
    iVar4 = *(int *)(unaff_EBP + 0xc);
    *(int *)(unaff_EBP + -4) = in_EAX;
    iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),iVar4,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),0);
    if (iVar2 == 0) {
      do {
        if ((unaff_EDI <= *(int *)(unaff_EBP + -4)) || (*(char **)(iVar4 + 0x44) <= unaff_EBX)) {
          return 0;
        }
        iVar2 = *(int *)(unaff_EBP + -0x18);
        bVar6 = true;
        pcVar3 = unaff_EBX;
        pcVar5 = *(char **)(unaff_EBP + -0x24);
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *pcVar3 == *pcVar5;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (!bVar6) {
          return 0;
        }
        iVar4 = *(int *)(unaff_EBP + 0xc);
        unaff_EBX = unaff_EBX + *(int *)(unaff_EBP + -0x18);
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
        iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),iVar4,*(undefined4 *)(unaff_EBP + 0x10),
                             *(undefined4 *)(unaff_EBP + 0x14),0);
        if (iVar2 != 0) {
          return iVar2;
        }
        unaff_EDI = *(int *)(unaff_EBP + -0xc);
      } while( true );
    }
  }
  return iVar2;
}

