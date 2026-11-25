
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DetailDoodad_IndexGroundEffect(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_c;
  uint local_8;
  
  uVar1 = DAT_00c0dc70;
  DAT_00caffcc = 0;
  if ((DAT_00cafff8 < DAT_00c0dc70) && (DAT_00cafff4 < DAT_00c0dc70)) {
    iVar2 = DAT_00cb0000;
    if (DAT_00cb0000 == 0) {
      iVar2 = DetailDoodad_GrowthStep(DAT_00c0dc70);
    }
    uVar3 = DetailDoodad_RoundCapacity(uVar1,iVar2);
    CDetailDoodadData_ReallocPtrs(uVar3);
  }
  uVar4 = 0;
  DAT_00cafff8 = uVar1;
  if (uVar1 != 0) {
    do {
      *(undefined4 *)(DAT_00cafffc + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  local_8 = 0;
  if (uVar1 != 0) {
    local_c = 0;
    do {
      iVar2 = 0;
      if ((-1 < local_c) && ((int)local_8 < (int)DAT_00c0dc70)) {
        iVar2 = local_c + DAT_00c0dc6c;
      }
      uVar3 = *(undefined4 *)(iVar2 + 8);
      iVar5 = SMem3_AllocThenZeroIfFlag8(0xc,s_E__build_buildWoW_WoW_Source_Wor_0086b608,0x49,0);
      if (iVar5 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = CDetailDoodadData_Construct(uVar3);
      }
      *(undefined4 *)(DAT_00cafffc + *(int *)(iVar2 + 4) * 4) = uVar3;
      local_8 = local_8 + 1;
      local_c = local_c + 0xc;
    } while (local_8 < uVar1);
  }
  puVar6 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  CGxDevice_AllocTexB8OrErr57(1,*puVar6,0,ProvideCaf7a8_AlphaTable_Times4,&DAT_00caf79c);
  DAT_00cb000c = 0;
  DAT_00caf770 = 0;
  _DAT_00caf778 = 0;
  _DAT_00caf798 = 0;
  _DAT_00caffc4 = 0;
  DAT_00caffbc = 0;
  DAT_00caffe8 = 0;
  DAT_00cb0034 = 1;
  return;
}

