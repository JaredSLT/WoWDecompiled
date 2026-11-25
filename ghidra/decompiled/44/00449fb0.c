
void __fastcall Texture_InsertByName(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar1 = SStr_HashPathTable(param_1,0,0);
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  iVar2 = SStr_Dup(param_1,s_E__build_buildWoW_ENGINE_Source__008354e4,0x6a);
  if (DAT_00905bc4 == 0xffffffff) {
    DAT_00905bc4 = 3;
    TSExplicitList_CTextureHash_SetCount(4);
    uVar5 = 0;
    do {
      Texture_RebaseExplicitList(4);
      uVar5 = uVar5 + 1;
    } while (uVar5 <= DAT_00905bc4);
  }
  uVar5 = DAT_00905bc4 & uVar1;
  iVar3 = CTextureHash_RehashLongChain(uVar5);
  if (iVar3 != 0) {
    uVar5 = DAT_00905bc4 & uVar1;
  }
  puVar4 = (uint *)(**(code **)(DAT_00905ba0 + 4))(DAT_00905bbc + uVar5 * 0xc,0,0);
  CTextureHash_SpliceLink(puVar4,2,0);
  *puVar4 = uVar1;
  if (puVar4[5] != 0) {
    SMem3_FreeLockedAlways1(puVar4[5],s_E__build_buildWoW_ENGINE_Source__008354e4,0x75,0);
  }
  uVar1 = SStr_Dup(iVar2,s_E__build_buildWoW_ENGINE_Source__008354e4,0x76);
  puVar4[5] = uVar1;
  puVar4[6] = param_3;
  puVar4[7] = param_2;
  *(uint **)(param_2 + 8) = puVar4;
  if (iVar2 != 0) {
    SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_ENGINE_Source__008354e4,0x70,0);
  }
  return;
}

