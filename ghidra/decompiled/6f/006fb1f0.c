
undefined4 * __fastcall lmemPool_popFree(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  uVar1 = param_1[1];
  uVar8 = 0;
  if (uVar1 != 0) {
    do {
      iVar5 = *(int *)(param_1[2] + uVar8 * 4);
      puVar2 = *(undefined4 **)(iVar5 + 4);
      if (puVar2 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar5 + 4) = *puVar2;
        *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + -1;
        if (puVar2 != (undefined4 *)0x0) {
          return puVar2;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  iVar5 = uVar1 + 1;
  if (iVar5 != param_1[1]) {
    if (iVar5 == 0) {
      Lua_lmemPool_FreeMemChunks(0);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      Lua_lmemPool_SetMemChunkCap(iVar5);
      param_1[1] = iVar5;
    }
  }
  piVar4 = (int *)SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0xa6,0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    uVar8 = param_1[4];
    uVar3 = param_1[3];
    piVar4[3] = uVar8;
    piVar4[4] = uVar3 / uVar8;
    iVar5 = (uVar3 / uVar8) * uVar8;
    piVar4[2] = iVar5;
    piVar6 = (int *)SMem3_AllocThenZeroIfFlag8(iVar5,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x35,0);
    iVar5 = piVar4[3];
    *piVar4 = (int)piVar6;
    piVar4[1] = (int)piVar6;
    if (piVar6 < (int *)((piVar4[2] - iVar5) + (int)piVar6)) {
      do {
        *piVar6 = iVar5 + (int)piVar6;
        iVar5 = piVar4[3];
        piVar6 = (int *)((int)piVar6 + iVar5);
      } while (piVar6 < (int *)((*piVar4 - iVar5) + piVar4[2]));
    }
    *piVar6 = 0;
  }
  *(int **)(param_1[2] + uVar1 * 4) = piVar4;
  iVar5 = *(int *)(param_1[2] + uVar1 * 4);
  puVar2 = *(undefined4 **)(iVar5 + 4);
  puVar7 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar5 + 4) = *puVar2;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + -1;
    puVar7 = puVar2;
  }
  return puVar7;
}

