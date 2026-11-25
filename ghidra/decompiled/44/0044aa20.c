
undefined4 __fastcall Texture_FindEmptyName(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  puVar3 = (uint *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  uVar1 = *puVar3;
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  iVar4 = SStr_Dup(&DAT_00882748,s_E__build_buildWoW_ENGINE_Source__008354e4,0x6a);
  uVar2 = *param_1;
  if (DAT_00905bc4 != 0xffffffff) {
    puVar3 = *(uint **)(DAT_00905bbc + 8 + (DAT_00905bc4 & uVar2) * 0xc);
    uVar7 = DAT_00905bc4;
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00905bbc + (uVar7 & uVar2) * 0xc) + 4)) {
      if ((*puVar3 == uVar2) &&
         ((puVar3[6] == uVar1 &&
          (iVar5 = SStr_CmpNI(puVar3[5],iVar4,0x104), uVar7 = DAT_00905bc4, iVar5 == 0)))) {
        uVar6 = AddRefOrSetInvalidParam();
        goto LAB_0044ab09;
      }
    }
  }
  uVar6 = 0;
LAB_0044ab09:
  if (iVar4 != 0) {
    SMem3_FreeLockedAlways1(iVar4,s_E__build_buildWoW_ENGINE_Source__008354e4,0x70,0);
  }
  return uVar6;
}

