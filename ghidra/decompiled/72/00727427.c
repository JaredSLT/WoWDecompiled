
int __fastcall pcre_match_MaxScanCaselessUtf(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *unaff_EBX;
  byte *pbVar7;
  int unaff_EBP;
  int unaff_ESI;
  int iVar8;
  
  iVar5 = *(int *)(unaff_ESI + 0x28);
  *(byte **)(unaff_EBP + 0x18) = unaff_EBX;
  if (iVar5 == 0) {
    pbVar7 = unaff_EBX;
    if (param_2 < in_EAX) {
      do {
        if ((*(byte **)(unaff_ESI + 0x44) <= pbVar7) ||
           (*(uint *)(unaff_EBP + -0x14) ==
            (uint)*(byte *)((uint)*pbVar7 + *(int *)(unaff_ESI + 0x14)))) break;
        pbVar7 = pbVar7 + 1;
        param_2 = param_2 + 1;
      } while (param_2 < *(int *)(unaff_EBP + -0xc));
      if (pbVar7 < unaff_EBX) {
        return 0;
      }
    }
    uVar2 = *(undefined4 *)(unaff_EBP + 8);
    while (iVar5 = pcre_match(uVar2,*(undefined4 *)(unaff_EBP + 0xc),
                                *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),
                                0), iVar5 == 0) {
      pbVar7 = pbVar7 + -1;
      if (pbVar7 < *(byte **)(unaff_EBP + 0x18)) {
        return 0;
      }
    }
  }
  else {
    *(int *)(unaff_EBP + -4) = param_2;
    if (param_2 < in_EAX) {
      uVar2 = *(undefined4 *)(unaff_ESI + 0x14);
      *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_ESI + 0x44);
      *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
      do {
        iVar5 = 1;
        if (*(byte **)(unaff_EBP + -0x24) <= unaff_EBX) break;
        uVar4 = (uint)*unaff_EBX;
        if ((*unaff_EBX & 0xc0) == 0xc0) {
          uVar6 = (uint)(byte)(&DAT_00812600)[uVar4 & 0x3f];
          iVar8 = uVar6 * 6;
          uVar4 = (*(uint *)(&DAT_008125e8 + uVar6 * 4) & uVar4) << ((byte)iVar8 & 0x1f);
          *(uint *)(unaff_EBP + -0x1c) = uVar6;
          iVar3 = 1;
          *(uint *)(unaff_EBP + -0x20) = uVar4;
          iVar5 = 0;
          if (uVar6 != 0) {
            do {
              iVar8 = iVar8 + -6;
              uVar4 = *(uint *)(unaff_EBP + -0x20) |
                      (unaff_EBX[iVar3] & 0x3f) << ((byte)iVar8 & 0x1f);
              iVar5 = *(int *)(unaff_EBP + -0x1c);
              iVar3 = iVar3 + 1;
              *(uint *)(unaff_EBP + -0x20) = uVar4;
            } while (iVar3 <= iVar5);
          }
          unaff_ESI = *(int *)(unaff_EBP + 0xc);
          iVar5 = iVar5 + 1;
        }
        if ((int)uVar4 < 0x100) {
          uVar4 = (uint)*(byte *)(*(int *)(unaff_EBP + -0x10) + uVar4);
        }
        if (*(uint *)(unaff_EBP + -0x14) == uVar4) break;
        unaff_EBX = unaff_EBX + iVar5;
        iVar5 = *(int *)(unaff_EBP + -4) + 1;
        *(int *)(unaff_EBP + -4) = iVar5;
      } while (iVar5 < *(int *)(unaff_EBP + -0xc));
    }
    iVar5 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),0);
    if (iVar5 == 0) {
      do {
        if (unaff_EBX == *(byte **)(unaff_EBP + 0x18)) {
          return 0;
        }
        bVar1 = unaff_EBX[-1];
        unaff_EBX = unaff_EBX + -1;
        while ((bVar1 & 0xc0) == 0x80) {
          pbVar7 = unaff_EBX + -1;
          unaff_EBX = unaff_EBX + -1;
          bVar1 = *pbVar7;
        }
        iVar5 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,
                             *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),0);
      } while (iVar5 == 0);
      return iVar5;
    }
  }
  return iVar5;
}

