
undefined4 * __fastcall NETSELSOCKPTR_CtorVtable8022d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1 + 1;
  InitListHeader_Store0_SelfLink();
  *piVar4 = -0x22222223;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = (uint)puVar1 | 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_008022e0;
  param_1[4] = 0;
  if (*piVar4 != 0xc) {
    NETSELSOCKPTR_DrainLinks();
    *piVar4 = 0xc;
    OsNet_InitTaggedLink();
  }
  param_1[9] = 0xffffffff;
  puVar1 = param_1 + 0xb;
  *puVar1 = 0;
  param_1[0xc] = 0;
  *puVar1 = puVar1;
  param_1[10] = 0xdddddddd;
  param_1[0xc] = (uint)puVar1 | 1;
  *param_1 = &PTR_FUN_008022d0;
  if (param_1[10] != 4) {
    puVar1 = param_1 + 0xb;
    while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
      piVar4 = (int *)(param_1[10] + uVar2);
      if (*piVar4 != 0) {
        piVar3 = (int *)NETSELSOCKPTR_PrevLink(0xffffffff);
        *piVar3 = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
    }
    *puVar1 = puVar1;
    param_1[10] = 4;
    param_1[0xc] = (uint)puVar1 | 1;
  }
  return param_1;
}

