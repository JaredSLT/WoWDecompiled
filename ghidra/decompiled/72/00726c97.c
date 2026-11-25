
int __fastcall pcre_match_BitmapClassCode3b(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  byte *unaff_EBX;
  int unaff_EBP;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  if (*(int *)(unaff_EBP + -0x28) == 0) {
    iVar6 = *(int *)(*(int *)(unaff_EBP + 0xc) + 0x28);
    *(byte **)(unaff_EBP + 0x18) = unaff_EBX;
    if (iVar6 != 0) {
      *(int *)(unaff_EBP + -4) = in_EAX;
      if (in_EAX < param_2) {
        *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 0x44);
        do {
          iVar6 = 1;
          if (*(byte **)(unaff_EBP + -0x24) <= unaff_EBX) break;
          uVar8 = (uint)*unaff_EBX;
          if ((*unaff_EBX & 0xc0) == 0xc0) {
            uVar5 = (uint)(byte)(&DAT_00812600)[uVar8 & 0x3f];
            iVar7 = uVar5 * 6;
            uVar8 = (*(uint *)(&DAT_008125e8 + uVar5 * 4) & uVar8) << ((byte)iVar7 & 0x1f);
            *(uint *)(unaff_EBP + -0x1c) = uVar5;
            iVar4 = 1;
            iVar6 = 0;
            if (uVar5 != 0) {
              do {
                iVar7 = iVar7 + -6;
                uVar8 = uVar8 | (unaff_EBX[iVar4] & 0x3f) << ((byte)iVar7 & 0x1f);
                iVar6 = *(int *)(unaff_EBP + -0x1c);
                iVar4 = iVar4 + 1;
              } while (iVar4 <= iVar6);
            }
            iVar6 = iVar6 + 1;
          }
          if ((int)uVar8 < 0x100) {
            *(int *)(unaff_EBP + -0x1c) = 1 << ((byte)uVar8 & 7);
            bVar9 = (*(byte *)(((int)(uVar8 + ((int)uVar8 >> 0x1f & 7U)) >> 3) +
                              *(int *)(unaff_EBP + -0x10)) &
                    (byte)*(undefined4 *)(unaff_EBP + -0x1c)) == 0;
          }
          else {
            bVar9 = *(int *)(unaff_EBP + -0x14) == 0x3b;
          }
          if (bVar9) break;
          unaff_EBX = unaff_EBX + iVar6;
          iVar6 = *(int *)(unaff_EBP + -4) + 1;
          *(int *)(unaff_EBP + -4) = iVar6;
        } while (iVar6 < *(int *)(unaff_EBP + -0xc));
      }
      uVar3 = *(undefined4 *)(unaff_EBP + 8);
      iVar6 = pcre_match(uVar3,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                           *(undefined4 *)(unaff_EBP + 0x14),0);
      if (iVar6 != 0) {
        return iVar6;
      }
      do {
        if (unaff_EBX == *(byte **)(unaff_EBP + 0x18)) {
          return 0;
        }
        bVar2 = unaff_EBX[-1];
        unaff_EBX = unaff_EBX + -1;
        while ((bVar2 & 0xc0) == 0x80) {
          pbVar1 = unaff_EBX + -1;
          unaff_EBX = unaff_EBX + -1;
          bVar2 = *pbVar1;
        }
        iVar6 = pcre_match(uVar3,*(undefined4 *)(unaff_EBP + 0xc),
                             *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),0);
      } while (iVar6 == 0);
      return iVar6;
    }
    if (in_EAX < *(int *)(unaff_EBP + -0xc)) {
      *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 0x44);
      do {
        if ((*(byte **)(unaff_EBP + -0x24) <= unaff_EBX) ||
           ((*(byte *)(((int)(uint)*unaff_EBX >> 3) + *(int *)(unaff_EBP + -0x10)) &
            (byte)(1 << (*unaff_EBX & 7))) == 0)) break;
        unaff_EBX = unaff_EBX + 1;
        in_EAX = in_EAX + 1;
      } while (in_EAX < *(int *)(unaff_EBP + -0xc));
      if (unaff_EBX < *(byte **)(unaff_EBP + 0x18)) {
        return 0;
      }
    }
    uVar3 = *(undefined4 *)(unaff_EBP + 8);
    while( true ) {
      iVar4 = pcre_match(uVar3,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                           *(undefined4 *)(unaff_EBP + 0x14),0);
      unaff_EBX = unaff_EBX + -1;
      if (iVar4 != 0) break;
      if (unaff_EBX < *(byte **)(unaff_EBP + 0x18)) {
        return 0;
      }
    }
  }
  else {
    iVar6 = *(int *)(unaff_EBP + 0xc);
    if (*(int *)(iVar6 + 0x28) == 0) {
      iVar4 = pcre_match(*(undefined4 *)(unaff_EBP + 8),iVar6,*(undefined4 *)(unaff_EBP + 0x10),
                           *(undefined4 *)(unaff_EBP + 0x14),0);
      if (iVar4 == 0) {
        iVar6 = *(int *)(unaff_EBP + 0xc);
        do {
          if (*(int *)(unaff_EBP + -0xc) <= in_EAX) {
            return 0;
          }
          if (*(byte **)(iVar6 + 0x44) <= unaff_EBX) {
            return 0;
          }
          bVar2 = *unaff_EBX;
          unaff_EBX = unaff_EBX + 1;
          *(int *)(unaff_EBP + 0x18) = 1 << (bVar2 & 7);
          if ((*(byte *)(((int)(uint)bVar2 >> 3) + *(int *)(unaff_EBP + -0x10)) &
              (byte)*(undefined4 *)(unaff_EBP + 0x18)) == 0) {
            return 0;
          }
          iVar6 = *(int *)(unaff_EBP + 0xc);
          in_EAX = in_EAX + 1;
          iVar4 = pcre_match(*(undefined4 *)(unaff_EBP + 8),iVar6,
                               *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),0
                              );
        } while (iVar4 == 0);
        return iVar4;
      }
    }
    else {
      *(int *)(unaff_EBP + -4) = in_EAX;
      iVar4 = pcre_match(*(undefined4 *)(unaff_EBP + 8),iVar6,*(undefined4 *)(unaff_EBP + 0x10),
                           *(undefined4 *)(unaff_EBP + 0x14),0);
      if (iVar4 == 0) {
        while( true ) {
          if ((*(int *)(unaff_EBP + -0xc) <= *(int *)(unaff_EBP + -4)) ||
             (*(byte **)(iVar6 + 0x44) <= unaff_EBX)) {
            return 0;
          }
          bVar2 = *unaff_EBX;
          uVar8 = (uint)bVar2;
          unaff_EBX = unaff_EBX + 1;
          if ((bVar2 & 0xc0) == 0xc0) {
            uVar5 = (uint)(byte)(&DAT_00812600)[uVar8 & 0x3f];
            iVar6 = uVar5 * 6;
            uVar8 = (*(uint *)(&DAT_008125e8 + uVar5 * 4) & uVar8) << ((byte)iVar6 & 0x1f);
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              iVar6 = iVar6 + -6;
              uVar8 = uVar8 | (*unaff_EBX & 0x3f) << ((byte)iVar6 & 0x1f);
              unaff_EBX = unaff_EBX + 1;
            }
          }
          if ((int)uVar8 < 0x100) {
            *(int *)(unaff_EBP + 0x18) = 1 << ((byte)uVar8 & 7);
            bVar9 = (*(byte *)(((int)(uVar8 + ((int)uVar8 >> 0x1f & 7U)) >> 3) +
                              *(int *)(unaff_EBP + -0x10)) & (byte)*(undefined4 *)(unaff_EBP + 0x18)
                    ) == 0;
          }
          else {
            bVar9 = *(int *)(unaff_EBP + -0x14) == 0x3b;
          }
          if (bVar9) break;
          *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
          iVar6 = pcre_match(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                               *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),0
                              );
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = *(int *)(unaff_EBP + 0xc);
        }
        return 0;
      }
    }
  }
  return iVar4;
}

