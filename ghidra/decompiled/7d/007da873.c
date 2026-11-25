
int __fastcall FontFace_CopyResolvedPostGlyphName(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *unaff_EBX;
  int unaff_ESI;
  char *pcVar5;
  int unaff_EDI;
  char *pcVar6;
  
  *unaff_EBX = *unaff_EBX + (char)((uint)unaff_EBX >> 8);
  *unaff_EBX = *unaff_EBX + (char)((uint)in_EAX >> 8);
  *param_2 = *param_2 + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI + -0x58) = *(char *)(unaff_EDI + -0x58) + (char)param_1;
  *(char *)(unaff_ESI + -0x75) = *(char *)(unaff_ESI + -0x75) + (char)param_2;
  in((short)param_2);
  iVar2 = FontFace_ResolvePostGlyphName(unaff_ESI + -4);
  if ((iVar2 == 0) && (uVar4 = *(uint *)(unaff_ESI + 0xc), uVar4 != 0)) {
    uVar3 = 0xffffffff;
    pcVar5 = *(char **)(unaff_ESI + -4);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4 - 1;
    }
    pcVar5 = *(char **)(unaff_ESI + -4);
    pcVar6 = *(char **)(unaff_ESI + 8);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    *(undefined1 *)(uVar3 + *(int *)(unaff_ESI + 8)) = 0;
  }
  return iVar2;
}

