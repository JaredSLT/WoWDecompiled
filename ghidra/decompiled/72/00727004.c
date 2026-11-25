
int __fastcall pcre_match_RepeatXclass(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar6;
  
  *(int *)(unaff_EBP + -4) = param_1;
  if (*(int *)(unaff_EBP + -0x28) == 0) {
    *(byte **)(unaff_EBP + 0x18) = unaff_EBX;
    if (param_1 < unaff_ESI) {
      do {
        iVar4 = 1;
        if (*(byte **)(*(int *)(unaff_EBP + 0xc) + 0x44) <= unaff_EBX) break;
        bVar2 = *unaff_EBX;
        if ((bVar2 & 0xc0) == 0xc0) {
          uVar5 = (uint)(byte)(&DAT_00812600)[bVar2 & 0x3f];
          iVar4 = uVar5 * 6;
          iVar6 = 1;
          *(uint *)(unaff_EBP + -0x14) =
               (*(uint *)(&DAT_008125e8 + uVar5 * 4) & (uint)bVar2) << ((byte)iVar4 & 0x1f);
          if (uVar5 != 0) {
            do {
              pbVar1 = unaff_EBX + iVar6;
              iVar4 = iVar4 + -6;
              iVar6 = iVar6 + 1;
              *(uint *)(unaff_EBP + -0x14) =
                   *(uint *)(unaff_EBP + -0x14) | (*pbVar1 & 0x3f) << ((byte)iVar4 & 0x1f);
            } while (iVar6 <= (int)uVar5);
          }
          iVar4 = uVar5 + 1;
        }
        iVar6 = pcre_xclass_has_char();
        if (iVar6 == 0) break;
        unaff_EBX = unaff_EBX + iVar4;
        iVar4 = *(int *)(unaff_EBP + -4) + 1;
        *(int *)(unaff_EBP + -4) = iVar4;
      } while (iVar4 < *(int *)(unaff_EBP + -0xc));
    }
    uVar3 = *(undefined4 *)(unaff_EBP + 8);
    iVar4 = pcre_match(uVar3,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),0);
    if (iVar4 != 0) {
      return iVar4;
    }
    while (unaff_EBX != *(byte **)(unaff_EBP + 0x18)) {
      bVar2 = unaff_EBX[-1];
      unaff_EBX = unaff_EBX + -1;
      while ((bVar2 & 0xc0) == 0x80) {
        pbVar1 = unaff_EBX + -1;
        unaff_EBX = unaff_EBX + -1;
        bVar2 = *pbVar1;
      }
      iVar4 = pcre_match(uVar3,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                           *(undefined4 *)(unaff_EBP + 0x14),0);
      if (iVar4 != 0) {
        return iVar4;
      }
    }
  }
  else {
    iVar4 = pcre_match(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                         *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),0);
    if (iVar4 != 0) {
      return iVar4;
    }
    while ((*(int *)(unaff_EBP + -4) < unaff_ESI &&
           (unaff_EBX < *(byte **)(*(int *)(unaff_EBP + 0xc) + 0x44)))) {
      bVar2 = *unaff_EBX;
      unaff_EBX = unaff_EBX + 1;
      if ((bVar2 & 0xc0) == 0xc0) {
        for (uVar5 = (uint)(byte)(&DAT_00812600)[bVar2 & 0x3f]; uVar5 != 0; uVar5 = uVar5 - 1) {
          unaff_EBX = unaff_EBX + 1;
        }
      }
      iVar4 = pcre_xclass_has_char();
      if (iVar4 == 0) {
        return 0;
      }
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
      iVar4 = pcre_match(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                           *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),0);
      if (iVar4 != 0) {
        return iVar4;
      }
      unaff_ESI = *(int *)(unaff_EBP + -0xc);
    }
  }
  return 0;
}

