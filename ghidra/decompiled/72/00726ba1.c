
int __fastcall pcre_match_RepeatWhileEqualBytes(int param_1)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  if (*(int *)(unaff_EBP + -0x28) == 0) {
    *(uint *)(unaff_EBP + 0x18) = unaff_EBX;
    if (in_EAX < param_1) {
      do {
        iVar2 = pcre_equal_bytes(unaff_ESI,*(undefined4 *)(unaff_EBP + 0xc),
                             *(undefined4 *)(unaff_EBP + 0x10));
        if (iVar2 == 0) break;
        unaff_EBX = unaff_EBX + unaff_ESI;
        in_EAX = in_EAX + 1;
      } while (in_EAX < *(int *)(unaff_EBP + -0xc));
      if (unaff_EBX < *(uint *)(unaff_EBP + 0x18)) {
        return 0;
      }
    }
    while (iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                                *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),
                                0), iVar2 == 0) {
      unaff_EBX = unaff_EBX - unaff_ESI;
      if (unaff_EBX < *(uint *)(unaff_EBP + 0x18)) {
        return 0;
      }
    }
  }
  else {
    uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
    *(int *)(unaff_EBP + -4) = in_EAX;
    iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),uVar1,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),0);
    if (iVar2 == 0) {
      while ((*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + -0xc) &&
             (iVar2 = pcre_equal_bytes(unaff_ESI,uVar1,*(undefined4 *)(unaff_EBP + 0x10)), iVar2 != 0)))
      {
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
        iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),uVar1,*(undefined4 *)(unaff_EBP + 0x10),
                             *(undefined4 *)(unaff_EBP + 0x14),0);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      return 0;
    }
  }
  return iVar2;
}

