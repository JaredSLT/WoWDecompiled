
int __fastcall pcre_match_RestoreOffsetsAfterOpcodeA(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  
  iVar2 = *(int *)(unaff_ESI + 8);
  *(undefined4 *)(unaff_EBP + 0x18) = *(undefined4 *)(iVar2 + param_2 * 4);
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar2 + 4 + param_1 * 8);
  param_1 = *(int *)(unaff_ESI + 0xc) - param_1;
  uVar1 = *(undefined4 *)(unaff_ESI + 0x54);
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(iVar2 + param_1 * 4);
  *(undefined4 *)(unaff_EBP + 0xc) = uVar1;
  *(int *)(iVar2 + param_1 * 4) = unaff_EBX - *(int *)(unaff_ESI + 0x40);
  do {
    iVar2 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),2);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(undefined4 *)(unaff_ESI + 0x54) = *(undefined4 *)(unaff_EBP + 0xc);
    unaff_EDI = unaff_EDI + CONCAT11(unaff_EDI[1],unaff_EDI[2]);
  } while (*unaff_EDI == 'A');
  iVar2 = *(int *)(unaff_EBP + -0x10);
  *(undefined4 *)(*(int *)(unaff_ESI + 8) + iVar2 * 8) = *(undefined4 *)(unaff_EBP + 0x18);
  *(undefined4 *)(*(int *)(unaff_ESI + 8) + 4 + iVar2 * 8) = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(*(int *)(unaff_ESI + 8) + (*(int *)(unaff_ESI + 0xc) - iVar2) * 4) =
       *(undefined4 *)(unaff_EBP + -0x20);
  return 0;
}

