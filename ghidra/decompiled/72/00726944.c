
int switchD_00724a1c::caseD_20(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar10;
  int unaff_EDI;
  
  pbVar8 = (byte *)((uint)CONCAT11(*(undefined1 *)(unaff_EDI + 1),*(undefined1 *)(unaff_EDI + 2)) +
                   *(int *)(unaff_ESI + 0x3c));
  bVar1 = *pbVar8;
  *(byte **)(unaff_EBP + 0x18) = pbVar8;
  *(uint *)(unaff_EBP + -0x3c) = bVar1 - 0x50;
  if (100 < (int)(bVar1 - 0x50)) {
    *(uint *)(unaff_EBP + -0x3c) = (uint)CONCAT11(pbVar8[4],pbVar8[5]);
  }
  uVar3 = *(undefined4 *)(unaff_ESI + 0x5c);
  *(int *)(unaff_ESI + 0x5c) = unaff_EBP + -0x40;
  iVar9 = *(int *)(unaff_ESI + 0xc);
  *(undefined4 *)(unaff_EBP + -0x40) = uVar3;
  *(int *)(unaff_EBP + -0x38) = unaff_EDI + 3;
  *(int *)(unaff_EBP + -0x2c) = iVar9;
  if (iVar9 < 0x1f) {
    puVar5 = (undefined4 *)(unaff_EBP + -0xf0);
    *(undefined4 **)(unaff_EBP + -0x30) = puVar5;
  }
  else {
    puVar5 = (undefined4 *)(*(code *)PTR__malloc_00873b30)(iVar9 * 4);
    *(undefined4 **)(unaff_EBP + -0x30) = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return -6;
    }
    iVar9 = *(int *)(unaff_EBP + -0x2c);
  }
  iVar6 = *(int *)(unaff_EBP + 0xc);
  puVar10 = *(undefined4 **)(iVar6 + 8);
  for (; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar5 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(iVar6 + 0x48);
  *(undefined4 *)(iVar6 + 0x48) = unaff_EBX;
  while( true ) {
    iVar9 = *(int *)(unaff_EBP + 0xc);
    iVar6 = pcre_match(*(undefined4 *)(unaff_EBP + 8),iVar9,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),2);
    if (iVar6 == 1) {
      iVar6 = *(int *)(unaff_EBP + -0x30);
      *(undefined4 *)(iVar9 + 0x5c) = *(undefined4 *)(unaff_EBP + -0x40);
      if (iVar6 != unaff_EBP + -0xf0) {
        (*(code *)PTR_FUN_00873b34)(iVar6);
      }
      return 1;
    }
    if (iVar6 != 0) break;
    iVar6 = *(int *)(unaff_EBP + -0x2c);
    puVar5 = *(undefined4 **)(unaff_EBP + -0x30);
    *(int *)(iVar9 + 0x5c) = unaff_EBP + -0x40;
    iVar4 = *(int *)(unaff_EBP + 0x18);
    puVar10 = *(undefined4 **)(iVar9 + 8);
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar10 = puVar10 + 1;
    }
    pcVar7 = (char *)(iVar4 + (uint)CONCAT11(*(undefined1 *)(iVar4 + 1),*(undefined1 *)(iVar4 + 2)))
    ;
    cVar2 = *pcVar7;
    *(char **)(unaff_EBP + 0x18) = pcVar7;
    if (cVar2 != 'A') {
      *(undefined4 *)(iVar9 + 0x5c) = *(undefined4 *)(unaff_EBP + -0x40);
      if (*(int *)(unaff_EBP + -0x30) != unaff_EBP + -0xf0) {
        (*(code *)PTR_FUN_00873b34)(*(int *)(unaff_EBP + -0x30));
      }
      return 0;
    }
  }
  return iVar6;
}

