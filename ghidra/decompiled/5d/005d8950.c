
uint __fastcall Item_C_StoreInventoryArt(uint param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (DAT_00c4c218 != 0xffffffff) {
    puVar3 = *(uint **)(DAT_00c4c210 + 8 + (DAT_00c4c218 & param_1) * 0xc);
    uVar1 = DAT_00c4c210 + 4 + (DAT_00c4c218 & param_1) * 0xc;
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while ((((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0))) {
      if (*puVar3 == param_1) {
        return uVar1;
      }
      uVar1 = *(int *)(DAT_00c4c210 + (DAT_00c4c218 & param_1) * 0xc) + (int)puVar3;
      puVar3 = *(uint **)(uVar1 + 4);
    }
    if (DAT_00c4c218 != 0xffffffff) goto LAB_005d89f3;
  }
  DAT_00c4c218 = 3;
  TSExplicitList_INVENTORYART_SetCount(4);
  uVar1 = 0;
  do {
    INVENTORYART_InitBucket(4);
    uVar1 = uVar1 + 1;
  } while (uVar1 <= DAT_00c4c218);
LAB_005d89f3:
  uVar1 = DAT_00c4c218 & param_1;
  iVar2 = INVENTORYART_RehashLongChain(uVar1);
  if (iVar2 != 0) {
    uVar1 = DAT_00c4c218 & param_1;
  }
  puVar3 = (uint *)(**(code **)(DAT_00c4c1f4 + 4))(DAT_00c4c210 + uVar1 * 0xc,0,0);
  INVENTORYART_SpliceLink(puVar3,2,0);
  *puVar3 = param_1;
  *(undefined1 *)(puVar3 + 5) = DAT_00c4c234;
  uVar1 = 0;
  if (puVar3[6] != 0) {
    uVar1 = SMem3_FreeLockedAlways1(puVar3[6],s_E__build_buildWoW_WoW_Source_Obj_0085fbb8,0x47,0);
    puVar3[6] = 0;
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    uVar1 = SStr_Dup(param_2,s_E__build_buildWoW_WoW_Source_Obj_0085fbb8,0x4e);
    puVar3[6] = uVar1;
  }
  return uVar1;
}

