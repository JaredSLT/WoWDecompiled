
void __fastcall Texture_InsertEmptyName(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  puVar2 = (uint *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  uVar1 = *puVar2;
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  iVar3 = SStr_Dup(&DAT_00882748,s_E__build_buildWoW_ENGINE_Source__008354e4,0x6a);
  uVar5 = *param_1;
  if (DAT_00905bc4 == 0xffffffff) {
    DAT_00905bc4 = 3;
    TSExplicitList_CTextureHash_SetCount(4);
    uVar6 = 0;
    do {
      Texture_RebaseExplicitList(4);
      uVar6 = uVar6 + 1;
    } while (uVar6 <= DAT_00905bc4);
  }
  uVar6 = DAT_00905bc4 & uVar5;
  iVar4 = CTextureHash_RehashLongChain(uVar6);
  if (iVar4 != 0) {
    uVar6 = DAT_00905bc4 & uVar5;
  }
  puVar2 = (uint *)(**(code **)(DAT_00905ba0 + 4))(DAT_00905bbc + uVar6 * 0xc,0,0);
  CTextureHash_SpliceLink(puVar2,2,0);
  *puVar2 = uVar5;
  if (puVar2[5] != 0) {
    SMem3_FreeLockedAlways1(puVar2[5],s_E__build_buildWoW_ENGINE_Source__008354e4,0x75,0);
  }
  uVar5 = SStr_Dup(iVar3,s_E__build_buildWoW_ENGINE_Source__008354e4,0x76);
  puVar2[5] = uVar5;
  puVar2[6] = uVar1;
  puVar2[7] = param_2;
  *(uint **)(param_2 + 8) = puVar2;
  if (iVar3 != 0) {
    SMem3_FreeLockedAlways1(iVar3,s_E__build_buildWoW_ENGINE_Source__008354e4,0x70,0);
  }
  return;
}

