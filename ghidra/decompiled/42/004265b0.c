
undefined4 * __thiscall CObserver_EnsureTable(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if ((*(int *)(param_1 + 8) == 0) && (param_2 != 0)) {
    puVar4 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_ENGINE_Source__00832ec0,0x89,0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar1 = puVar4 + 2;
      *puVar1 = puVar1;
      puVar4[1] = 0xdddddddd;
      puVar4[3] = (uint)puVar1 | 1;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      *puVar4 = &PTR_FUN_00801430;
      puVar4[4] = 0;
      if (puVar4[1] != 0xc) {
        puVar1 = puVar4 + 2;
        while ((uVar2 = puVar4[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
          iVar3 = *(int *)(puVar4[1] + uVar2);
          piVar5 = (int *)(puVar4[1] + uVar2);
          if (iVar3 != 0) {
            uVar2 = piVar5[1];
            if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
              *(int *)((int)piVar5 + (uVar2 - *(int *)(iVar3 + 4))) = iVar3;
              *(int *)(*piVar5 + 4) = piVar5[1];
              *piVar5 = 0;
              piVar5[1] = 0;
            }
            else {
              *(int *)(uVar2 & 0xfffffffe) = iVar3;
              *(int *)(*piVar5 + 4) = piVar5[1];
              *piVar5 = 0;
              piVar5[1] = 0;
            }
          }
        }
        *puVar1 = puVar1;
        puVar4[3] = (uint)puVar1 | 1;
        puVar4[1] = 0xc;
      }
      puVar4[9] = 0xffffffff;
      *puVar4 = &PTR_FUN_00801420;
      *(undefined4 **)(param_1 + 8) = puVar4;
      return puVar4;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return *(undefined4 **)(param_1 + 8);
}

