
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CopyCDataStoreBytes_Into_b711c4_And_b711f0(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar2 = param_2[4] - param_2[5];
  CDataStore_ReadSpan(&param_2,uVar2);
  puVar3 = param_2;
  DAT_00b711b8 = uVar2 * 8;
  iVar5 = (DAT_00b711b8 - 1U >> 5) + 1;
  if (iVar5 != DAT_00b711c0) {
    if (iVar5 == 0) {
      I_Buffer_DeletingDtor(0);
      _DAT_00b711bc = 0;
      DAT_00b711c0 = 0;
      DAT_00b711c4 = (undefined4 *)0x0;
    }
    else {
      PtrVec_I_SetCapExact(iVar5);
      DAT_00b711c0 = iVar5;
    }
  }
  puVar4 = param_2;
  puVar6 = DAT_00b711c4;
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  DAT_00b711e4 = uVar2 * 8;
  iVar5 = (DAT_00b711e4 - 1U >> 5) + 1;
  if (iVar5 != DAT_00b711ec) {
    if (iVar5 == 0) {
      SMem3_FreeField8TagI();
      _DAT_00b711e8 = 0;
      DAT_00b711ec = 0;
      DAT_00b711f0 = (undefined4 *)0x0;
    }
    else {
      PtrVec_I_SetCapExact(iVar5);
      DAT_00b711ec = iVar5;
    }
  }
  puVar3 = DAT_00b711f0;
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return 1;
}

