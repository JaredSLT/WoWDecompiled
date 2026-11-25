
uint __thiscall CGxDeviceD3d_LookupOrAppendVertexDecl(int param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  bool bVar11;
  uint local_14;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x27e0) < 0xd) {
    piVar1 = (int *)(param_1 + 0x39f0 + *(int *)(param_1 + 0x27e0) * 4);
    if (*piVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x158))
                (*(int **)(param_1 + 0x38a8),param_2,piVar1);
    }
    return *(uint *)(param_1 + 0x39f0 + *(int *)(param_1 + 0x27e0) * 4);
  }
  local_10 = 0;
  if (*(uint *)(param_1 + 0x39e4) != 0) {
    puVar10 = *(uint **)(param_1 + 0x39e8);
    local_c = puVar10 + 1;
    local_8 = puVar10;
    do {
      uVar9 = *local_8;
      if (param_3 == uVar9) {
        local_14 = 0;
        puVar3 = param_2;
        puVar4 = local_c;
        if (uVar9 == 0) {
LAB_005a1ff6:
          return puVar10[local_10 * 0x1e + 0x1d];
        }
        do {
          iVar5 = 2;
          bVar11 = true;
          puVar7 = puVar4;
          puVar8 = puVar3;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar11 = *puVar7 == *puVar8;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          } while (bVar11);
          if (!bVar11) break;
          local_14 = local_14 + 1;
          puVar3 = puVar3 + 2;
          puVar4 = puVar4 + 2;
          if (uVar9 <= local_14) goto LAB_005a1ff6;
        } while( true );
      }
      local_10 = local_10 + 1;
      local_8 = local_8 + 0x1e;
      local_c = local_c + 0x1e;
    } while (local_10 < *(uint *)(param_1 + 0x39e4));
  }
  uVar9 = *(uint *)(param_1 + 0x39e4) + 1;
  if (*(uint *)(param_1 + 0x39e0) < uVar9) {
    uVar6 = *(uint *)(param_1 + 0x39ec);
    if (uVar6 == 0) {
      if (uVar9 < 8) {
        uVar6 = uVar9;
        for (uVar2 = *(uint *)(param_1 + 0x39e4) & uVar9; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar6 = uVar2;
        }
        if (uVar6 == 0) {
          uVar6 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x39ec) = 8;
        uVar6 = 8;
      }
    }
    if (uVar9 % uVar6 != 0) {
      uVar9 = (uVar6 - uVar9 % uVar6) + uVar9;
    }
    CGxDeviceD3d_ResizeGxVertexDecl(uVar9);
  }
  puVar4 = (uint *)(*(int *)(param_1 + 0x39e4) * 0x78 + *(int *)(param_1 + 0x39e8));
  *(int *)(param_1 + 0x39e4) = *(int *)(param_1 + 0x39e4) + 1;
  *puVar4 = param_3;
  puVar3 = param_2;
  puVar10 = puVar4;
  for (iVar5 = param_3 * 2; puVar10 = puVar10 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = *puVar3;
    puVar3 = puVar3 + 1;
  }
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0x158))
            (*(int **)(param_1 + 0x38a8),param_2,puVar4 + 0x1d);
  return puVar4[0x1d];
}

