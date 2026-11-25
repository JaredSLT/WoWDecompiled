
int pcre_match_MinScanByteNe(void)

{
  byte bVar1;
  int iVar2;
  byte *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
                       *(undefined4 *)(unaff_EBP + 0x14));
  if (iVar2 != 0) {
    return iVar2;
  }
  while (((*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + -0xc) &&
          (unaff_EBX < *(byte **)(unaff_ESI + 0x44))) &&
         (bVar1 = *unaff_EBX, unaff_EBX = unaff_EBX + 1, *(uint *)(unaff_EBP + -0x14) != (uint)bVar1
         ))) {
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
    iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}

