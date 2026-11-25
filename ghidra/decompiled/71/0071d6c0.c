
undefined4 __fastcall M2Shared_SelectView(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0x100;
  if ((*(byte *)(*(int *)(param_1 + 4) + 4) & 8) != 0) {
    iVar2 = thunk_CGxDevice_ReturnPtr23c();
    uVar8 = (*(int *)(iVar2 + 0x9c) - 0x1fU) / 3;
    if (uVar8 < 0x100) {
      local_c = uVar8;
    }
  }
  iVar2 = *(int *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x138) = 0;
  local_8 = 0;
  local_10 = 0;
  if (*(int *)(iVar2 + 0x4c) != 0) {
    iVar9 = 0;
    do {
      uVar8 = *(uint *)(*(int *)(iVar2 + 0x50) + 0x28 + iVar9);
      iVar3 = *(int *)(iVar2 + 0x50) + iVar9;
      if ((uVar8 <= local_c) && (local_8 <= uVar8)) {
        *(int *)(param_1 + 0x138) = iVar3;
        local_8 = *(uint *)(iVar3 + 0x28);
      }
      local_10 = local_10 + 1;
      iVar9 = iVar9 + 0x2c;
    } while (local_10 < *(uint *)(iVar2 + 0x4c));
  }
  iVar2 = *(int *)(param_1 + 0x138);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(uint *)(iVar2 + 8) == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = (undefined4)(0x10000 / (ulonglong)*(uint *)(iVar2 + 8));
  }
  *(undefined4 *)(param_1 + 0x160) = uVar4;
  local_10 = 0;
  if (*(int *)(iVar2 + 0x18) != 0) {
    iVar9 = 0;
    do {
      uVar8 = local_8 / *(ushort *)(iVar9 + 0xc + *(int *)(iVar2 + 0x1c));
      if (uVar8 < *(uint *)(param_1 + 0x160)) {
        *(uint *)(param_1 + 0x160) = uVar8;
      }
      local_10 = local_10 + 1;
      iVar9 = iVar9 + 0x20;
    } while (local_10 < *(uint *)(iVar2 + 0x18));
  }
  if (*(int *)(param_1 + 0x160) == 0) {
    *(undefined4 *)(param_1 + 0x160) = 1;
  }
  *(undefined4 *)(param_1 + 0x15c) = 1;
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 != 0) {
    piVar5 = (int *)SMem3_AllocThenZeroIfFlag8(iVar2 * 0x20 + 4,s_E__build_buildWoW_Engine_Source__00873314,0x170,
                                 0);
    if (piVar5 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      *piVar5 = iVar2;
      piVar10 = piVar5 + 1;
      if (-1 < iVar2 + -1) {
        do {
          piVar5[6] = 0;
          piVar5[7] = 0;
          piVar5[8] = 0;
          iVar2 = iVar2 + -1;
          piVar5 = piVar5 + 8;
        } while (iVar2 != 0);
      }
    }
    *(int **)(param_1 + 0x158) = piVar10;
    if (piVar10 == (int *)0x0) {
      return 0;
    }
    piVar5 = *(int **)(*(int *)(param_1 + 0x138) + 0x1c);
    for (iVar2 = (*(uint *)(*(int *)(param_1 + 0x138) + 0x18) & 0x7ffffff) << 3; iVar2 != 0;
        iVar2 = iVar2 + -1) {
      *piVar10 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar10 = piVar10 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(char *)piVar10 = (char)*piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
      piVar10 = (int *)((int)piVar10 + 1);
    }
  }
  iVar9 = 0;
  iVar2 = *(int *)(param_1 + 0x130);
  uVar8 = 0;
  if (*(int *)(iVar2 + 0x84) != 0) {
    do {
      pbVar1 = (byte *)(*(int *)(iVar2 + 0x88) + uVar8 * 4);
      if (4 < *(ushort *)(*(int *)(iVar2 + 0x88) + 2 + uVar8 * 4)) {
        *pbVar1 = *pbVar1 | 1;
      }
      iVar2 = *(int *)(param_1 + 0x130);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(iVar2 + 0x84));
  }
  if ((*(int *)(*(int *)(param_1 + 0x138) + 8) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 4) + 4) & 8) != 0)) {
    puVar6 = (undefined4 *)
             SMem3_AllocThenZeroIfFlag8(*(int *)(*(int *)(param_1 + 0x138) + 0x20) << 2,
                          s_E__build_buildWoW_Engine_Source__00873314,0x186,0);
    *(undefined4 **)(param_1 + 0x150) = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      return 0;
    }
    for (uVar8 = *(uint *)(*(int *)(param_1 + 0x138) + 0x20) & 0x3fffffff; uVar8 != 0;
        uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    iVar2 = *(int *)(param_1 + 0x138);
    uVar8 = 0;
    if (*(int *)(iVar2 + 0x20) != 0) {
      do {
        uVar4 = M2Batch_EffectIndex(*(int *)(iVar2 + 0x24) + iVar9,
                             (uint)*(ushort *)(*(int *)(iVar2 + 0x24) + 4 + iVar9) * 0x20 +
                             *(int *)(iVar2 + 0x1c));
        *(undefined4 *)(*(int *)(param_1 + 0x150) + uVar8 * 4) = uVar4;
        iVar2 = *(int *)(param_1 + 0x138);
        uVar8 = uVar8 + 1;
        iVar9 = iVar9 + 0x18;
      } while (uVar8 < *(uint *)(iVar2 + 0x20));
    }
  }
  iVar2 = 0;
  if ((*(int *)(*(int *)(param_1 + 0x138) + 8) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 4) + 4) & 0x10) != 0)) {
    puVar6 = (undefined4 *)
             SMem3_AllocThenZeroIfFlag8(*(int *)(*(int *)(param_1 + 0x138) + 0x20) << 2,
                          s_E__build_buildWoW_Engine_Source__00873314,0x19a,0);
    *(undefined4 **)(param_1 + 0x154) = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      return 0;
    }
    for (uVar8 = *(uint *)(*(int *)(param_1 + 0x138) + 0x20) & 0x3fffffff; uVar8 != 0;
        uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    iVar9 = *(int *)(param_1 + 0x138);
    uVar8 = 0;
    if (*(int *)(iVar9 + 0x20) != 0) {
      do {
        uVar4 = M2Batch_BlendIndex(*(int *)(iVar9 + 0x24) + iVar2);
        *(undefined4 *)(*(int *)(param_1 + 0x154) + uVar8 * 4) = uVar4;
        iVar9 = *(int *)(param_1 + 0x138);
        uVar8 = uVar8 + 1;
        iVar2 = iVar2 + 0x18;
      } while (uVar8 < *(uint *)(iVar9 + 0x20));
    }
  }
  puVar6 = (undefined4 *)
           SMem3_AllocThenZeroIfFlag8(*(int *)(*(int *)(param_1 + 0x130) + 0x5c) << 2,
                        s_E__build_buildWoW_Engine_Source__00873314,0x1a7,0);
  *(undefined4 **)(param_1 + 0x13c) = puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    for (uVar8 = *(uint *)(*(int *)(param_1 + 0x130) + 0x5c) & 0x3fffffff; uVar8 != 0;
        uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    iVar2 = *(int *)(param_1 + 0x130);
    uVar8 = **(uint **)(*(int *)(param_1 + 4) + 0x1034);
    local_8 = 0;
    if (*(int *)(iVar2 + 0x5c) != 0) {
      local_c = 0;
      do {
        if (1 < *(uint *)(*(int *)(iVar2 + 0x60) + 8 + local_c)) {
          uVar7 = (uint)*(ushort *)(*(int *)(iVar2 + 0x60) + local_c + 4) << 3;
          uVar8 = uVar8 ^ (uVar7 ^ uVar8) & 8;
          uVar8 = uVar8 ^ (uVar7 ^ uVar8) & 0x10;
          iVar2 = (*(int *)(param_1 + 8) << 0x1e) >> 0x1f;
          uVar4 = 1;
          M2Shared_ReturnStaticObject(1,iVar2);
          uVar4 = Texture_LoadTgaOrBlp(uVar8,uVar4,iVar2);
          *(undefined4 *)(*(int *)(param_1 + 0x13c) + local_8 * 4) = uVar4;
        }
        iVar2 = *(int *)(param_1 + 0x130);
        local_8 = local_8 + 1;
        local_c = local_c + 0x10;
      } while (local_8 < *(uint *)(iVar2 + 0x5c));
    }
    return 1;
  }
  return 0;
}

