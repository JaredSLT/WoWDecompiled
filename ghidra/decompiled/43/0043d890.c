
int * __thiscall OsNet_AppendTcpOutput(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  DVar2 = GetTickCount();
  uVar4 = param_1[0x1c];
  if (((((uVar4 & 1) == 0) && (uVar4 != 0)) && (600000 < DVar2 - param_1[0x17])) &&
     (120000 < DVar2 - *(int *)(uVar4 + 0x24))) {
    (**(code **)(*param_1 + 0x24))();
    return (int *)0x0;
  }
  piVar8 = *(int **)(*(int *)param_1[0x1b] + 4);
  if ((((uint)piVar8 & 1) == 0) && (piVar8 != (int *)0x0)) {
    if (piVar8[8] == 0) {
      uVar4 = piVar8[10];
      if (uVar4 < (uint)piVar8[0xb]) {
        uVar3 = piVar8[0xb] - uVar4;
        if (param_3 < uVar3) {
          uVar3 = param_3;
        }
        puVar5 = param_2;
        puVar9 = (undefined4 *)(piVar8[0xc] + uVar4);
        for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        param_2 = (undefined4 *)((int)param_2 + uVar3);
        param_3 = param_3 - uVar3;
        piVar8[10] = piVar8[10] + uVar3;
      }
    }
  }
  else {
    piVar8 = (int *)0x0;
  }
  if (param_3 != 0) {
    piVar8 = (int *)SMem3_AllocThenZeroIfFlag8(0x38,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x112a,0);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[2] = 0;
      piVar8[3] = 0;
      piVar8[4] = 0;
      piVar8[5] = 0;
      piVar8[6] = 0;
      piVar8[7] = 1;
      piVar8[0xd] = 0;
    }
    piVar8[8] = 0;
    piVar8[9] = DVar2;
    piVar8[10] = param_3;
    uVar4 = param_3;
    if (param_3 < 0x5b5) {
      uVar4 = 0x5b4;
    }
    piVar8[0xb] = uVar4;
    puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(uVar4,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x112f,0);
    piVar8[0xc] = (int)puVar5;
    for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    iVar1 = *piVar8;
    if (iVar1 != 0) {
      uVar4 = piVar8[1];
      if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
        piVar7 = (int *)((int)piVar8 + (uVar4 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar7 = (int *)(uVar4 & 0xfffffffe);
      }
      *piVar7 = iVar1;
      *(int *)(*piVar8 + 4) = piVar8[1];
      *piVar8 = 0;
      piVar8[1] = 0;
    }
    iVar1 = param_1[0x1b];
    *piVar8 = iVar1;
    piVar8[1] = *(int *)(iVar1 + 4);
    *(int **)(iVar1 + 4) = piVar8;
    param_1[0x1b] = (int)piVar8;
  }
  return piVar8;
}

