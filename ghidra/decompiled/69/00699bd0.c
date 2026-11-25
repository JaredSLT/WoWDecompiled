
void Map_InitFootprintTextures(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  
  TSLink_InitSelfSentinelPlus4();
  TSLink_InitSelfSentinelPlus4();
  uVar1 = DAT_00c0dd2c + 1;
  DAT_00ca0598 = 0x40;
  DAT_00ca0570 = 0;
  if (DAT_00ca0578 < uVar1) {
    if (DAT_00ca0574 < uVar1) {
      iVar3 = DAT_00ca0580;
      if (DAT_00ca0580 == 0) {
        iVar3 = CMapFootprintTexture_GrowthStep(uVar1);
      }
      uVar4 = CMapFootprintTexture_RoundCapacity(uVar1,iVar3);
      CMapFootprintTexture_Resize(uVar4);
    }
    iVar3 = DAT_00c0dd24;
    if (DAT_00ca0578 < uVar1) {
      iVar6 = DAT_00ca0578 * 0x18;
      iVar7 = uVar1 - DAT_00ca0578;
      do {
        if (DAT_00ca057c + iVar6 != 0) {
          CMapFootprintTexture_InitSlot();
        }
        iVar6 = iVar6 + 0x18;
        iVar7 = iVar7 + -1;
        iVar3 = DAT_00c0dd24;
      } while (iVar7 != 0);
    }
  }
  else {
    uVar8 = uVar1;
    iVar3 = DAT_00c0dd24;
    if (uVar1 < DAT_00ca0578) {
      do {
        CMapFootprintTexture_Destroy(0);
        uVar8 = uVar8 + 1;
        iVar3 = DAT_00c0dd24;
      } while (uVar8 < DAT_00ca0578);
    }
  }
  while (DAT_00ca0578 = uVar1, iVar3 != 0) {
    iVar3 = iVar3 + -1;
    if ((iVar3 < 0) || (DAT_00c0dd24 <= iVar3)) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(DAT_00c0dd20 + iVar3 * 8);
    }
    puVar2 = (undefined4 *)(DAT_00ca057c + *piVar9 * 0x18);
    uVar1 = DAT_00ca0578;
    if (*(int *)(DAT_00ca057c + *piVar9 * 0x18) == 0) {
      puVar5 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
      uVar4 = Texture_LoadTgaOrBlp(*puVar5,0,0);
      *puVar2 = uVar4;
      uVar1 = DAT_00ca0578;
    }
  }
  CStatus_Dtor_UnlinkList();
  return;
}

