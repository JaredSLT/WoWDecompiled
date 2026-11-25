
undefined4 SCmd_FreeDefs(void)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    puVar2 = &DAT_00c53f30;
    if (iVar5 == 0) {
      puVar2 = &DAT_00c53f24;
    }
    uVar4 = *(uint *)(puVar2 + 8);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    for (; ((uVar4 & 1) == 0 && (uVar4 != 0)); uVar4 = *(uint *)(uVar4 + 4)) {
      if (((*(uint *)(uVar4 + 8) & 0x30000) == 0x20000) && (*(int *)(uVar4 + 0x3c) != 0)) {
        SMem3_FreeLockedAlways1(*(int *)(uVar4 + 0x3c),s_E__build_buildWoW_Storm_Source_S_008664d8,0x214,0);
        *(undefined4 *)(uVar4 + 0x3c) = 0;
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  while ((uVar4 = DAT_00c53f2c, (DAT_00c53f2c & 1) == 0 && (DAT_00c53f2c != 0))) {
    SCmd_UnlinkDefNode();
    SCmd_UnlinkDefNode();
    SMem3_FreeLockedAlways1(uVar4,s___AUCMDDEF___008664c8,0xfffffffe,0);
  }
  while ((piVar1 = DAT_00c53f38, ((uint)DAT_00c53f38 & 1) == 0 && (DAT_00c53f38 != (int *)0x0))) {
    SCmd_UnlinkDefNode();
    if (*piVar1 != 0) {
      piVar3 = (int *)SCmd_ListNodeAt(0xffffffff);
      *piVar3 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUCMDDEF___008664c8,0xfffffffe,0);
  }
  DAT_00c53f3c = 0;
  return 1;
}

