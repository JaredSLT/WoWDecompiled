
void SStr_RehashPairs(void)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (DAT_00c52534 == 0) {
    DAT_00c52534 = 9;
  }
  DAT_00c52534 = DAT_00c52534 + 1;
  DAT_00c52520 = 1 << ((byte)DAT_00c52534 & 0x1f);
  DAT_00c52528 = (undefined4 *)
                 SMem3_ReallocCopyZeroTail(DAT_00c52528,DAT_00c52520 << 2,
                              s_E__build_buildWoW_Storm_Source_S_00865c44,0x500,0);
  puVar7 = DAT_00c52528;
  for (iVar6 = DAT_00c52520; puVar3 = DAT_00c52524, iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    cVar2 = *(char *)(puVar3 + 1);
    pcVar4 = (char *)(puVar3 + 1);
    while (cVar2 != '\0') {
      iVar6 = SStr_Len(pcVar4);
      pcVar1 = pcVar4 + iVar6 + 1;
      iVar6 = SStr_Len(pcVar1);
      iVar5 = SStr_ProbeHashSlot();
      DAT_00c52528[iVar5] = pcVar4;
      pcVar4 = pcVar1 + iVar6 + 1;
      cVar2 = pcVar1[iVar6 + 1];
    }
  }
  return;
}

