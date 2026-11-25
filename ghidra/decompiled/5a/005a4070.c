
undefined4 __thiscall Tga_FlipRows(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_10;
  undefined4 *local_8;
  
  if (param_2 == 0) {
    if ((*(byte *)(param_1 + 0x19) & 0x20) == 0) {
      return 1;
    }
  }
  else if ((*(byte *)(param_1 + 0x19) & 0x20) != 0) {
    return 1;
  }
  if ((8 < *(byte *)(param_1 + 10)) && (*(byte *)(param_1 + 10) < 0xc)) {
    SErr_SetCachedError(0xf7200083);
    return 0;
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8(((int)(*(byte *)(param_1 + 0x18) + 7) >> 3) *
                       (uint)*(ushort *)(param_1 + 0x14) * (uint)*(ushort *)(param_1 + 0x16),
                       s_E__build_buildWoW_ENGINE_Source__0085c824,0x15c,0);
  local_8 = *(undefined4 **)(param_1 + 4);
  local_10 = (uint)*(ushort *)(param_1 + 0x16);
  iVar2 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
  puVar6 = (undefined4 *)((local_10 - 1) * (uint)*(ushort *)(param_1 + 0x14) * iVar2 + iVar1);
  if (local_10 != 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x14) * iVar2;
    do {
      puVar5 = local_8;
      puVar7 = puVar6;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      uVar3 = ((int)(*(byte *)(param_1 + 0x18) + 7) >> 3) * (uint)*(ushort *)(param_1 + 0x14);
      local_8 = (undefined4 *)((int)local_8 + uVar3);
      puVar6 = (undefined4 *)((int)puVar6 - uVar3);
      local_10 = local_10 - 1;
    } while (local_10 != 0);
  }
  SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 4),s_E__build_buildWoW_ENGINE_Source__0085c824,0x164,0);
  *(int *)(param_1 + 4) = iVar1;
  *(byte *)(param_1 + 0x19) =
       ((param_2 != 0) << 5 ^ *(byte *)(param_1 + 0x19)) & 0x20 ^ *(byte *)(param_1 + 0x19);
  return 1;
}

