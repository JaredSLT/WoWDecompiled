
/* WARNING: Instruction at (ram,0x007eb892) overlaps instruction at (ram,0x007eb890)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 __fastcall Expat_StoreConvertedEntityText(char param_1,byte *param_2,undefined1 *param_3)

{
  char *pcVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  byte *in_EAX;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  undefined1 *unaff_EBP;
  undefined4 *puVar13;
  int unaff_ESI;
  int unaff_EDI;
  
  DAT_6c007eb5 = DAT_6c007eb5 + '~';
  *(char *)(unaff_EDI + -0x49) = *(char *)(unaff_EDI + -0x49) + param_1;
  bVar6 = (byte)in_EAX;
  *(char *)(unaff_ESI + -0x4a) = *(char *)(unaff_ESI + -0x4a) + bVar6;
  pbVar2 = unaff_EBP + -0x4b81ff82;
  *(int *)(unaff_EDI + 0x100007e) = *(int *)(unaff_EDI + 0x100007e) - (int)pbVar2;
  *param_2 = *param_2 | bVar6;
  bVar11 = param_1 + (char)*(undefined4 *)in_EAX;
  *in_EAX = *in_EAX | bVar11;
  *in_EAX = *in_EAX | bVar11;
  pbVar8 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar6 + 5);
  *pbVar2 = *pbVar2 | bVar6 + 5;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  *pbVar8 = *pbVar8 | bVar11;
  in((short)param_2);
  pcVar1 = (char *)(unaff_EDI + -0x75);
  cVar7 = *pcVar1;
  cVar5 = *pcVar1 + (char)param_2;
  *pcVar1 = cVar5 + ((byte *)0x7c1374aa < pbVar8);
  puVar13 = (undefined4 *)unaff_EBP;
  if ((SCARRY1(cVar7,(char)param_2) != SCARRY1(cVar5,(byte *)0x7c1374aa < pbVar8)) == *pcVar1 < '\0'
     ) {
    puVar13 = (undefined4 *)&stack0x00000004;
    param_3 = unaff_EBP;
  }
  *(undefined4 *)((int)puVar13 + -0x10) = *(undefined4 *)(unaff_EDI + 0x114);
  *(undefined4 *)(unaff_EDI + 0x114) = 1;
  iVar10 = *(int *)(unaff_EDI + 0x1c8);
  *(undefined4 *)((int)puVar13 + 8) = 0;
  if ((iVar10 == 0) && (cVar7 = Expat_StringPool_Grow((int *)(unaff_EDI + 0x1c8)), cVar7 == '\0')) {
    return 1;
  }
  iVar12 = *(int *)((int)puVar13 + 0xc);
  iVar10 = *(int *)((int)puVar13 + 0x10);
  iVar9 = (**(code **)(iVar12 + 0x14))
                    (iVar12,iVar10,*(undefined4 *)((int)puVar13 + 0x14),
                     (undefined1 *)((int)puVar13 + 0xc),pbVar2);
  while (iVar9 + 4U < 0x21) {
    switch(iVar9 + 4U) {
    case 0:
      if (iVar12 == *(int *)(unaff_EDI + 0x90)) {
        *(undefined4 *)(unaff_EDI + 0x120) = *(undefined4 *)((int)puVar13 + 0xc);
      }
      *(undefined4 *)((int)puVar13 + 8) = 4;
      *(undefined4 *)(unaff_EDI + 0x114) = *(undefined4 *)((int)puVar13 + -0x10);
      return *(undefined4 *)((int)puVar13 + 8);
    case 6:
    case 9:
      iVar10 = Expat_StringPool_StoreConverted(unaff_EDI + 0x1c8,iVar12,iVar10,*(undefined4 *)((int)puVar13 + 0xc));
      if (iVar10 == 0) goto LAB_007eba27;
      break;
    case 10:
      iVar9 = (**(code **)(iVar12 + 0x2c))(iVar12,iVar10);
      if (iVar9 < 0) {
LAB_007ebbee:
        if (iVar12 == *(int *)(unaff_EDI + 0x90)) {
          *(int *)(unaff_EDI + 0x120) = iVar10;
        }
        *(undefined4 *)((int)puVar13 + 8) = 0xe;
        *(undefined4 *)(unaff_EDI + 0x114) = *(undefined4 *)((int)puVar13 + -0x10);
        return *(undefined4 *)((int)puVar13 + 8);
      }
      iVar9 = XmlUtf8Encode_Below110000(iVar9,(undefined1 *)((int)puVar13 + -8));
      *(int *)((int)puVar13 + -4) = iVar9;
      if (iVar9 == 0) goto LAB_007ebbee;
      iVar10 = 0;
      *(undefined4 *)((int)puVar13 + 0x10) = 0;
      if (0 < iVar9) {
        do {
          if (*(int *)(unaff_EDI + 0x1d0) == *(int *)(unaff_EDI + 0x1d4)) {
            cVar7 = Expat_StringPool_Grow(unaff_EDI + 0x1c8);
            if (cVar7 == '\0') goto LAB_007eba27;
            iVar9 = *(int *)((int)puVar13 + -4);
            iVar10 = *(int *)((int)puVar13 + 0x10);
          }
          puVar3 = *(undefined1 **)(unaff_EDI + 0x1d4);
          *(int *)((int)puVar13 + -0xc) = iVar12;
          *puVar3 = *(undefined1 *)((int)puVar13 + iVar10 + -8);
          iVar10 = iVar10 + 1;
          *(int *)(unaff_EDI + 0x1d4) = *(int *)(unaff_EDI + 0x1d4) + 1;
          iVar12 = *(int *)((int)puVar13 + -0xc);
          *(int *)((int)puVar13 + 0x10) = iVar10;
        } while (iVar10 < iVar9);
      }
      break;
    case 0x1c:
      if ((*(char *)(unaff_EDI + 0x288) == '\0') && (iVar12 == *(int *)(unaff_EDI + 0x90))) {
        uVar4 = *(undefined4 *)((int)puVar13 + -0x10);
        *(int *)(unaff_EDI + 0x120) = iVar10;
        *(undefined4 *)((int)puVar13 + 8) = 10;
        *(undefined4 *)(unaff_EDI + 0x114) = uVar4;
        return *(undefined4 *)((int)puVar13 + 8);
      }
      iVar10 = Expat_StringPool_StoreCString(unaff_EDI + 0x248,iVar12,*(int *)(iVar12 + 0x44) + iVar10,
                            *(int *)((int)puVar13 + 0xc) - *(int *)(iVar12 + 0x44));
      if (iVar10 == 0) goto LAB_007eba27;
      iVar10 = Expat_HashTableLookup(unaff_EDI + 0x1e4,iVar10,0);
      *(undefined4 *)(unaff_EDI + 0x254) = *(undefined4 *)(unaff_EDI + 600);
      if (iVar10 == 0) {
        *(undefined1 *)(unaff_EDI + 0x1e0) = *(undefined1 *)(unaff_EDI + 0x1e2);
        *(undefined4 *)(unaff_EDI + 0x114) = *(undefined4 *)((int)puVar13 + -0x10);
        return *(undefined4 *)((int)puVar13 + 8);
      }
      if (*(char *)(iVar10 + 0x1c) != '\0') {
        if (iVar12 == *(int *)(unaff_EDI + 0x90)) {
          *(undefined4 *)(unaff_EDI + 0x120) = *(undefined4 *)((int)puVar13 + 0x10);
        }
        *(undefined4 *)((int)puVar13 + 8) = 0xc;
        *(undefined4 *)(unaff_EDI + 0x114) = *(undefined4 *)((int)puVar13 + -0x10);
        return *(undefined4 *)((int)puVar13 + 8);
      }
      if (*(int *)(iVar10 + 0xc) == 0) {
        *(undefined1 *)(iVar10 + 0x1c) = 1;
        iVar9 = Expat_storeEntityValue();
        *(int *)((int)puVar13 + 8) = iVar9;
        *(undefined1 *)(iVar10 + 0x1c) = 0;
        if (iVar9 != 0) goto LAB_007ebb3d;
      }
      else if (*(int *)(unaff_EDI + 0x70) == 0) {
        *(undefined1 *)(unaff_EDI + 0x1e0) = *(undefined1 *)(unaff_EDI + 0x1e2);
      }
      else {
        *(undefined1 *)(unaff_EDI + 0x1e3) = 0;
        *(undefined1 *)(iVar10 + 0x1c) = 1;
        iVar9 = (**(code **)(unaff_EDI + 0x70))
                          (*(undefined4 *)(unaff_EDI + 0x74),0,*(undefined4 *)(iVar10 + 0x10),
                           *(undefined4 *)(iVar10 + 0xc),*(undefined4 *)(iVar10 + 0x14));
        *(undefined1 *)(iVar10 + 0x1c) = 0;
        if (iVar9 == 0) {
          *(undefined4 *)((int)puVar13 + 8) = 0x15;
          *(undefined4 *)(unaff_EDI + 0x114) = *(undefined4 *)((int)puVar13 + -0x10);
          return *(undefined4 *)((int)puVar13 + 8);
        }
        if (*(char *)(unaff_EDI + 0x1e3) == '\0') {
          *(undefined1 *)(unaff_EDI + 0x1e0) = *(undefined1 *)(unaff_EDI + 0x1e2);
        }
      }
      break;
    case 0xfffffffc:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(undefined4 *)((int)puVar13 + 8) = 0;
      *(undefined4 *)(unaff_EDI + 0x114) = *(undefined4 *)((int)puVar13 + -0x10);
      return *(undefined4 *)((int)puVar13 + 8);
    case 0xfffffffd:
                    /* WARNING: This code block may not be properly labeled as switch case */
      *(int *)((int)puVar13 + 0xc) = *(int *)(iVar12 + 0x44) + iVar10;
    case 7:
      if ((*(int *)(unaff_EDI + 0x1d0) == *(int *)(unaff_EDI + 0x1d4)) &&
         (cVar7 = Expat_StringPool_Grow(unaff_EDI + 0x1c8), cVar7 == '\0')) {
LAB_007eba27:
        *(undefined4 *)((int)puVar13 + 8) = 1;
        *(undefined4 *)(unaff_EDI + 0x114) = *(undefined4 *)((int)puVar13 + -0x10);
        return *(undefined4 *)((int)puVar13 + 8);
      }
      **(undefined1 **)(unaff_EDI + 0x1d4) = 10;
      *(int *)(unaff_EDI + 0x1d4) = *(int *)(unaff_EDI + 0x1d4) + 1;
      break;
    default:
      goto switchD_007eb8f7_caseD_fffffffe;
    case 0xffffffff:
                    /* WARNING: This code block may not be properly labeled as switch case */
      if (iVar12 == *(int *)(unaff_EDI + 0x90)) {
        *(int *)(unaff_EDI + 0x120) = iVar10;
      }
      *(undefined4 *)((int)puVar13 + 8) = 4;
      *(undefined4 *)(unaff_EDI + 0x114) = *(undefined4 *)((int)puVar13 + -0x10);
      return *(undefined4 *)((int)puVar13 + 8);
    }
    *(undefined4 *)((int)puVar13 + 0x10) = *(undefined4 *)((int)puVar13 + 0xc);
    iVar9 = (**(code **)(iVar12 + 0x14))
                      (iVar12,*(undefined4 *)((int)puVar13 + 0xc),
                       *(undefined4 *)((int)puVar13 + 0x14),(undefined1 *)((int)puVar13 + 0xc));
    iVar10 = *(int *)((int)puVar13 + 0x10);
  }
switchD_007eb8f7_caseD_fffffffe:
                    /* WARNING: This code block may not be properly labeled as switch case */
  if (iVar12 == *(int *)(unaff_EDI + 0x90)) {
    *(int *)(unaff_EDI + 0x120) = iVar10;
  }
  *(undefined4 *)((int)puVar13 + 8) = 0x17;
LAB_007ebb3d:
  *(undefined4 *)(unaff_EDI + 0x114) = *(undefined4 *)((int)puVar13 + -0x10);
  return *(undefined4 *)((int)puVar13 + 8);
}

