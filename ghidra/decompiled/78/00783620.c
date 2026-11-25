
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitList_cf4e80_Vtable_81cb10(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  
  DAT_00cf4e84 = -0x22222223;
  DAT_00cf4e8c = &DAT_00cf4e89;
  _DAT_00cf4e94 = 0;
  DAT_00cf4e98 = 0;
  DAT_00cf4e9c = 0;
  _DAT_00cf4ea0 = 0;
  DAT_00cf4e80 = &PTR_FUN_0081cb10;
  _DAT_00cf4e90 = 0;
  puVar4 = &DAT_00cf4e89;
  while ((((uint)puVar4 & 1) == 0 && (puVar4 != (undefined *)0x0))) {
    iVar1 = *(int *)(puVar4 + DAT_00cf4e84);
    piVar3 = (int *)(puVar4 + DAT_00cf4e84);
    if (iVar1 != 0) {
      uVar2 = piVar3[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar1;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      puVar4 = DAT_00cf4e8c;
    }
  }
  DAT_00cf4e8c = &DAT_00cf4e89;
  DAT_00cf4e84 = 0xc;
  _DAT_00cf4e88 = &DAT_00cf4e88;
  DAT_00cf4ea4 = 0xffffffff;
  return;
}

