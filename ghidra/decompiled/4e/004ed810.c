
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Minimap_InitMaskAndIcons(void)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 **local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 uStack_28;
  uint local_24;
  undefined4 uStack_20;
  uint local_1c;
  undefined4 uStack_18;
  uint local_14;
  undefined4 uStack_10;
  uint local_c;
  float fStack_8;
  
  TSList_InitSelfSentinel();
  local_34 = (uint)&local_38 | 1;
  local_38 = &local_38;
  local_30 = 0;
  puVar3 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  DAT_00bc7968 = Texture_LoadTgaOrBlp(*puVar3,0,0);
  puVar3 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  DAT_00bc827c = Texture_LoadTgaOrBlp(*puVar3,0,0);
  puVar3 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  DAT_00bc822c = Texture_LoadTgaOrBlp(*puVar3,0,0);
  local_c = DAT_00bc7644;
  fVar9 = (float10)DAT_00bc7644;
  uVar8 = 0;
  pfVar5 = (float *)&DAT_00bc7984;
  do {
    uVar4 = uVar8 / DAT_00bc7644;
    uVar7 = uVar8 % DAT_00bc7644;
    fVar10 = (float10)uVar7 / fVar9;
    uVar8 = uVar8 + 1;
    pfVar5[-3] = (float)fVar10;
    fVar11 = (float10)(uVar4 + 1) / fVar9;
    pfVar5[-2] = (float)fVar11;
    fVar12 = (float10)(uVar7 + 1) / fVar9;
    pfVar5[-1] = (float)fVar12;
    *pfVar5 = (float)fVar11;
    pfVar5[1] = (float)fVar10;
    fVar10 = (float10)uVar4 / fVar9;
    pfVar5[2] = (float)fVar10;
    pfVar5[4] = (float)fVar10;
    pfVar5[3] = (float)fVar12;
    pfVar5 = pfVar5 + 8;
  } while (uVar8 < 0x40);
  uVar8 = 0;
  pfVar5 = (float *)&DAT_00bc78a4;
  do {
    local_2c = uVar8 & 3;
    uStack_28 = 0;
    local_14 = uVar8 >> 2;
    local_24 = local_14 + 1;
    fVar1 = (float)local_2c * _DAT_008029b0;
    uStack_20 = 0;
    local_1c = local_2c + 1;
    pfVar5[-3] = fVar1;
    uStack_18 = 0;
    uStack_10 = 0;
    fVar2 = (float)local_24 * _DAT_008029b0;
    pfVar6 = pfVar5 + 8;
    uVar8 = uVar8 + 1;
    pfVar5[-2] = fVar2;
    fStack_8 = (float)local_1c * _DAT_008029b0;
    pfVar5[-1] = fStack_8;
    *pfVar5 = fVar2;
    pfVar5[1] = fVar1;
    fVar1 = (float)local_14 * _DAT_008029b0;
    pfVar5[2] = fVar1;
    pfVar5[3] = fStack_8;
    pfVar5[4] = fVar1;
    pfVar5 = pfVar6;
  } while ((int)pfVar6 < 0xbc7944);
  CStatus_Dtor_UnlinkList();
  return;
}

