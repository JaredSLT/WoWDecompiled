
int * Expat_CloneParser_CopyHandlers_DtdOrReset(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  char cVar27;
  int *piVar28;
  int iVar29;
  undefined1 *puVar30;
  undefined1 local_8 [3];
  undefined1 local_5;
  
  iVar29 = param_1[0xd];
  iVar1 = param_1[0xe];
  iVar2 = param_1[0xf];
  iVar3 = param_1[0x12];
  iVar4 = param_1[0x17];
  iVar5 = *param_1;
  iVar6 = param_1[0x10];
  iVar7 = param_1[0x11];
  iVar8 = param_1[0x1a];
  iVar9 = param_1[0x13];
  iVar10 = param_1[0x14];
  iVar11 = param_1[0x1e];
  iVar12 = param_1[0x18];
  iVar13 = param_1[0x19];
  iVar14 = param_1[0x21];
  iVar15 = param_1[0x1b];
  iVar16 = param_1[0x1c];
  iVar17 = param_1[0x55];
  iVar18 = param_1[0x1f];
  iVar19 = param_1[0x20];
  piVar20 = (int *)param_1[0x1d];
  iVar21 = param_1[0x22];
  iVar22 = param_1[0x23];
  local_5 = *(undefined1 *)((int)param_1 + 0xed);
  iVar23 = param_1[1];
  iVar26 = param_1[0x4c];
  iVar24 = param_1[0xa3];
  iVar25 = param_1[0x45];
  if ((char)param_1[0x3b] == '\0') {
    puVar30 = (undefined1 *)0x0;
  }
  else {
    local_8[0] = (undefined1)param_1[0xa0];
    puVar30 = local_8;
  }
  piVar28 = (int *)XML_parserCreate_xmlhttpwwww3orgXML1998na(param_3,param_1 + 3,puVar30);
  if (piVar28 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar28[0xf] = iVar2;
  piVar28[0x12] = iVar3;
  piVar28[0xd] = iVar29;
  piVar28[0xe] = iVar1;
  piVar28[0x17] = iVar4;
  piVar28[0x10] = iVar6;
  piVar28[0x11] = iVar7;
  piVar28[0x1a] = iVar8;
  piVar28[0x13] = iVar9;
  piVar28[0x14] = iVar10;
  piVar28[0x1e] = iVar11;
  piVar28[0x18] = iVar12;
  piVar28[0x19] = iVar13;
  piVar28[0x21] = iVar14;
  piVar28[0x1b] = iVar15;
  piVar28[0x1c] = iVar16;
  piVar28[0x55] = iVar17;
  piVar28[0x1f] = iVar18;
  piVar28[0x20] = iVar19;
  piVar28[0x22] = iVar21;
  piVar28[0x23] = iVar22;
  *piVar28 = iVar5;
  if (iVar5 == iVar23) {
    piVar28[1] = iVar5;
  }
  else {
    piVar28[1] = (int)piVar28;
  }
  if (piVar20 != param_1) {
    piVar28[0x1d] = (int)piVar20;
  }
  piVar28[0xa1] = (int)param_1;
  *(char *)(piVar28 + 0x4c) = (char)iVar26;
  *(undefined1 *)((int)piVar28 + 0xed) = local_5;
  piVar28[0xa3] = iVar24;
  piVar28[0x45] = iVar25;
  if (param_2 != 0) {
    iVar29 = Expat_CopyDtdHashesAndEntities(piVar28 + 0x58,param_1 + 0x58,piVar28);
    if (iVar29 != 0) {
      cVar27 = Expat_ParseContextNameValueList(piVar28,param_2);
      if (cVar27 != '\0') {
        piVar28[0x46] = (int)Expat_externalEntityInitProcessor;
        return piVar28;
      }
    }
    Expat_ReleaseParserChainsAndSelf(piVar28);
    return (int *)0x0;
  }
  SwapTwoBlocksOf47Dwords(piVar28 + 0x58,param_1 + 0x58);
  *(undefined1 *)(piVar28 + 0xa2) = 1;
  XmlStateInit_Clear3And4(piVar28 + 0x40);
  piVar28[0x46] = (int)Expat_externalParEntInitProcessor;
  return piVar28;
}

