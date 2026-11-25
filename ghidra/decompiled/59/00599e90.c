
void __thiscall CGxDeviceD3d_ReadbackRectToCImVector(int param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  ushort *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 local_40 [8];
  int local_20;
  int local_1c;
  int local_18;
  ushort *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  piVar1 = param_2;
  CGxDevice_ClampRectToFourTrunc(param_2);
  puVar2 = param_3;
  local_c = piVar1[3] - piVar1[1];
  local_8 = piVar1[2] - *piVar1;
  local_10 = local_8 * local_c;
  if (param_3[1] <= local_10 && local_10 - param_3[1] != 0) {
    if (*param_3 <= local_10 && local_10 - *param_3 != 0) {
      uVar3 = param_3[3];
      if (uVar3 == 0) {
        uVar3 = CGxDeviceD3d_CapPow2To64(local_10);
      }
      uVar4 = CGxDeviceD3d_AlignCount(local_10,uVar3);
      CImVector_ResizeStorage(uVar4);
    }
    for (uVar3 = puVar2[1]; uVar3 < local_10; uVar3 = uVar3 + 1) {
      puVar9 = (undefined4 *)(puVar2[2] + uVar3 * 4);
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0;
      }
    }
  }
  puVar2[1] = local_10;
  param_2 = (int *)0x0;
  if (*(uint *)(param_1 + 0x220) < 2) {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x38a8) + 0x48))
                      (*(int **)(param_1 + 0x38a8),0,0,0,&param_2);
  }
  else {
    local_20 = piVar1[1];
    local_1c = *piVar1;
    local_18 = piVar1[3] - local_20;
    local_14 = (ushort *)(piVar1[2] - local_1c);
    CGxDeviceD3d_EnsureQuerySurface();
    if (*(int *)(param_1 + 0x3a54) == 0) {
      return;
    }
    iVar5 = (**(code **)(**(int **)(param_1 + 0x38a8) + 0x88))
                      (*(int **)(param_1 + 0x38a8),*(undefined4 *)(param_1 + 0x3a4c),&local_20,
                       *(int *)(param_1 + 0x3a54),&local_20,0);
    param_2 = *(int **)(param_1 + 0x3a54);
    (**(code **)(*param_2 + 4))(param_2);
  }
  if (-1 < iVar5) {
    (**(code **)(*param_2 + 0x30))(param_2,local_40);
    iVar5 = (**(code **)(*param_2 + 0x34))(param_2,&local_18,0,0x810);
    if (-1 < iVar5) {
      switch(local_40[0]) {
      case 0x15:
      case 0x16:
        pcVar6 = (char *)puVar2[2];
        if (local_8 != 0) {
          param_3 = (uint *)local_8;
          do {
            puVar7 = local_14;
            pcVar8 = pcVar6;
            for (uVar3 = local_c & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(undefined4 *)pcVar8 = *(undefined4 *)puVar7;
              puVar7 = puVar7 + 2;
              pcVar8 = pcVar8 + 4;
            }
            for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
              *pcVar8 = (char)*puVar7;
              puVar7 = (ushort *)((int)puVar7 + 1);
              pcVar8 = pcVar8 + 1;
            }
            local_14 = (ushort *)((int)local_14 + local_18);
            pcVar6 = pcVar6 + local_c * 4;
            param_3 = (uint *)((int)param_3 + -1);
          } while (param_3 != (uint *)0x0);
          param_3 = (uint *)0x0;
        }
        break;
      case 0x17:
        pcVar6 = (char *)puVar2[2];
        for (iVar5 = local_8; puVar7 = local_14, uVar3 = local_c, iVar5 != 0; iVar5 = iVar5 + -1) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            pcVar6[3] = -1;
            pcVar6[2] = *(byte *)((int)puVar7 + 1) & 0xf8;
            pcVar6[1] = (byte)(*puVar7 >> 3) & 0xfc;
            *pcVar6 = (char)*puVar7 << 3;
            pcVar6 = pcVar6 + 4;
            puVar7 = puVar7 + 1;
          }
          local_14 = (ushort *)((int)local_14 + local_18);
        }
        break;
      case 0x18:
      case 0x19:
        pcVar6 = (char *)puVar2[2];
        for (iVar5 = local_8; puVar7 = local_14, uVar3 = local_c, iVar5 != 0; iVar5 = iVar5 + -1) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            pcVar6[3] = -1;
            pcVar6[2] = (byte)(*puVar7 >> 7) & 0xf8;
            pcVar6[1] = (byte)(*puVar7 >> 2) & 0xf8;
            *pcVar6 = (char)*puVar7 << 3;
            pcVar6 = pcVar6 + 4;
            puVar7 = puVar7 + 1;
          }
          local_14 = (ushort *)((int)local_14 + local_18);
        }
        break;
      default:
        puVar9 = (undefined4 *)puVar2[2];
        for (uVar3 = local_10; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar9 = 0xffffffff;
          puVar9 = puVar9 + 1;
        }
      }
      (**(code **)(*param_2 + 0x38))(param_2);
    }
    (**(code **)(*param_2 + 8))(param_2);
  }
  return;
}

