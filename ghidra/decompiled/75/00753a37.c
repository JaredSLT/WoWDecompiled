
undefined4 Vec3TransformPerspDivArray_StrideLoop_mask0xf(void)

{
  int *piVar1;
  int unaff_EBX;
  int unaff_EBP;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = *(int *)(unaff_EBX + 0x10);
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -0xc);
    do {
      Vec3TransformPerspDiv_mask0xf(unaff_EDI,iVar2,*(undefined4 *)(unaff_EBX + 0x18));
      iVar2 = iVar2 + *(int *)(unaff_EBX + 0x14);
      unaff_EDI = unaff_EDI + *(int *)(unaff_EBX + 0xc);
      piVar1 = (int *)(unaff_EBP + -4);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  return *(undefined4 *)(unaff_EBP + -8);
}

