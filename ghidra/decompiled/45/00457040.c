
void FOOTSTEPSNDCACHE_IngestC0dd10_GrowD674(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int local_8;
  
  ResolveTaggedPtr_ClearCountAndDrain(0);
  uVar1 = DAT_00c0d674 + 1;
  if (DAT_00c0dd10 != 0) {
    iVar6 = DAT_00c0dd10 * 0x14;
    iVar2 = DAT_00c0dd10;
    do {
      iVar2 = iVar2 + -1;
      iVar6 = iVar6 + -0x14;
      if ((iVar2 < 0) || (DAT_00c0dd10 <= iVar2)) {
        local_8 = 0;
      }
      else {
        local_8 = iVar6 + DAT_00c0dd0c;
      }
      uVar4 = *(uint *)(local_8 + 4);
      if (DAT_00b05f74 != 0xffffffff) {
        puVar5 = *(uint **)(DAT_00b05f6c + (DAT_00b05f74 & uVar4) * 0xc + 8);
        if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
          puVar5 = (uint *)0x0;
        }
        while ((((uint)puVar5 & 1) == 0 && (puVar5 != (uint *)0x0))) {
          if (*puVar5 == uVar4) goto LAB_00457181;
          iVar3 = FOOTSTEPSNDCACHE_NodeAtOffsetOrSentinel(puVar5);
          puVar5 = *(uint **)(iVar3 + 4);
        }
      }
      uVar4 = *(uint *)(local_8 + 4);
      puVar5 = (uint *)FOOTSTEPSNDCACHE_HashInsertPast13(uVar4,0,0);
      *puVar5 = uVar4;
      *(undefined1 *)(puVar5 + 5) = DAT_00b05f98;
      if (puVar5[7] < uVar1) {
        PtrVec_I_GrowCapByAlign(uVar1 - puVar5[7],1);
      }
      puVar5[7] = uVar1;
      if (puVar5[0xb] < uVar1) {
        PtrVec_I_GrowCapByAlign(uVar1 - puVar5[0xb],1);
      }
      uVar4 = 0;
      puVar5[0xb] = uVar1;
      if (uVar1 != 0) {
        do {
          *(undefined4 *)(puVar5[8] + uVar4 * 4) = 0;
          *(undefined4 *)(puVar5[0xc] + uVar4 * 4) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
LAB_00457181:
      *(undefined4 *)(puVar5[8] + *(int *)(local_8 + 8) * 4) = *(undefined4 *)(local_8 + 0xc);
      *(undefined4 *)(puVar5[0xc] + *(int *)(local_8 + 8) * 4) = *(undefined4 *)(local_8 + 0x10);
    } while (iVar2 != 0);
  }
  return;
}

