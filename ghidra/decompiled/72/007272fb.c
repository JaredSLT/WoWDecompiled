
int __fastcall pcre_match_RepeatCaselessTable(uint param_1)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  byte *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  *(byte **)(unaff_EBP + 0x18) = unaff_EBX;
  if (in_EAX < *(int *)(unaff_EBP + -0xc)) {
    do {
      if ((*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) ||
         (param_1 != *(byte *)((uint)*unaff_EBX + *(int *)(unaff_ESI + 0x14)))) break;
      unaff_EBX = unaff_EBX + 1;
      in_EAX = in_EAX + 1;
    } while (in_EAX < *(int *)(unaff_EBP + -0xc));
    if (unaff_EBX < *(byte **)(unaff_EBP + 0x18)) {
      return 0;
    }
  }
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  do {
    iVar2 = pcre_match(uVar1,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),0);
    unaff_EBX = unaff_EBX + -1;
    if (iVar2 != 0) {
      return iVar2;
    }
  } while (*(byte **)(unaff_EBP + 0x18) <= unaff_EBX);
  return 0;
}

