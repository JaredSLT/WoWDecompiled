
undefined4 __thiscall Texture_FindByName(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  
  uVar1 = SStr_HashPathTable(param_1,0,0);
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  iVar2 = SStr_Dup(param_1,s_E__build_buildWoW_ENGINE_Source__008354e4,0x6a);
  if (DAT_00905bc4 != 0xffffffff) {
    puVar6 = *(uint **)(DAT_00905bbc + 8 + (DAT_00905bc4 & uVar1) * 0xc);
    uVar5 = DAT_00905bc4;
    if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
      puVar6 = (uint *)0x0;
    }
    for (; (((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0));
        puVar6 = *(uint **)((int)puVar6 + *(int *)(DAT_00905bbc + (uVar5 & uVar1) * 0xc) + 4)) {
      if ((*puVar6 == uVar1) &&
         ((puVar6[6] == param_2 &&
          (iVar3 = SStr_CmpNI(puVar6[5],iVar2,0x104), uVar5 = DAT_00905bc4, iVar3 == 0)))) {
        uVar4 = AddRefOrSetInvalidParam();
        goto LAB_00449f88;
      }
    }
  }
  uVar4 = 0;
LAB_00449f88:
  if (iVar2 != 0) {
    SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_ENGINE_Source__008354e4,0x70,0);
  }
  return uVar4;
}

