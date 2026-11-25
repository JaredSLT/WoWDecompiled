
void Inc_c7cfe0_ClonePrev_c7d308(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar3 = DAT_00c7cfe0 + 1;
  iVar4 = iVar3 * 0xfc;
  puVar2 = (undefined4 *)(&DAT_00c7d308 + iVar4);
  DAT_00c7cfe0 = iVar3;
  if (puVar2 != (undefined4 *)(iVar4 + 0xc7d20c)) {
    iVar5 = (iVar4 + 0xc7d20c) - (int)puVar2;
    local_8 = 6;
    do {
      puVar1 = (undefined4 *)(iVar5 + (int)puVar2);
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
      puVar2 = puVar2 + 4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    puVar2 = (undefined4 *)(&DAT_00c7d368 + iVar4);
    local_8 = 8;
    do {
      puVar1 = (undefined4 *)((int)puVar2 + iVar5);
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2 = puVar2 + 3;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    (&DAT_00c7d3c8)[iVar3 * 0x3f] = *(undefined4 *)(&DAT_00c7d2cc + iVar4);
    (&DAT_00c7d3cc)[iVar3 * 0x3f] = *(undefined4 *)(&DAT_00c7d2d0 + iVar4);
    (&DAT_00c7d3d0)[iVar3 * 0x3f] = *(undefined4 *)(&DAT_00c7d2d4 + iVar4);
    (&DAT_00c7d3d4)[iVar3 * 0x3f] = *(undefined4 *)(&DAT_00c7d2d8 + iVar4);
    (&DAT_00c7d3d8)[iVar3 * 0x3f] = *(undefined4 *)(&DAT_00c7d2dc + iVar4);
    (&DAT_00c7d3dc)[iVar3 * 0x3f] = *(undefined4 *)(&DAT_00c7d2e0 + iVar4);
    (&DAT_00c7d3e0)[iVar3 * 0x3f] = *(undefined4 *)(&DAT_00c7d2e4 + iVar4);
    (&DAT_00c7d3e4)[iVar3 * 0x3f] = *(undefined4 *)(&DAT_00c7d2e8 + iVar4);
    (&DAT_00c7d3e8)[iVar3 * 0x3f] = *(undefined4 *)(&DAT_00c7d2ec + iVar4);
    *(undefined4 *)(&DAT_00c7d3ec + iVar4) = *(undefined4 *)(&DAT_00c7d2f0 + iVar4);
    *(undefined4 *)(&DAT_00c7d3f0 + iVar4) = *(undefined4 *)(&DAT_00c7d2f4 + iVar4);
    *(undefined4 *)(&DAT_00c7d3f4 + iVar4) = *(undefined4 *)(&DAT_00c7d2f8 + iVar4);
    *(undefined4 *)(&DAT_00c7d3f8 + iVar4) = *(undefined4 *)(&DAT_00c7d2fc + iVar4);
  }
  return;
}

