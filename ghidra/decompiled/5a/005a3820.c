
void __thiscall Tga_ExpandPalette(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined1 local_18;
  int local_c;
  byte *local_8;
  
  pbVar1 = *(byte **)(param_1 + 4);
  uVar2 = *(byte *)(param_1 + 0x19) & 0xf;
  uVar3 = uVar2 + 0x18;
  uVar9 = (uint)param_2 & 1;
  iVar4 = SMem3_AllocThenZeroIfFlag8(((uVar3 >> 3) + uVar9) * (uint)*(ushort *)(param_1 + 0x14) *
                       (uint)*(ushort *)(param_1 + 0x16),s_E__build_buildWoW_ENGINE_Source__0085c824
                       ,0x72,0);
  local_c = (uint)*(ushort *)(param_1 + 0x14) * (uint)*(ushort *)(param_1 + 0x16);
  param_2 = (undefined4 *)(local_c * uVar9 + iVar4);
  *(int *)(param_1 + 4) = iVar4;
  if (local_c != 0) {
    uVar6 = *(byte *)(param_1 + 0xf) / 3;
    local_8 = pbVar1;
    do {
      uVar5 = uVar6;
      if (7 < uVar6) {
        uVar5 = 8;
      }
      if (7 < uVar6) {
        uVar6 = 8;
      }
      uVar7 = (int)(uVar6 * 3) >> 3;
      puVar8 = (undefined4 *)
               (*(int *)(param_1 + 0x40) +
               ((uint)*local_8 - (uint)*(ushort *)(param_1 + 0xb)) * ((int)(uVar5 * 3) >> 3));
      puVar10 = param_2;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      uVar6 = *(byte *)(param_1 + 0xf) / 3;
      uVar5 = uVar6;
      if (7 < uVar6) {
        uVar5 = 8;
      }
      param_2 = (undefined4 *)((int)param_2 + ((int)(uVar5 * 3) >> 3));
      local_8 = local_8 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  SMem3_FreeLockedAlways1(pbVar1,s_E__build_buildWoW_ENGINE_Source__0085c824,0x7d,0);
  SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 0x40),s_E__build_buildWoW_ENGINE_Source__0085c824,0x7e,0);
  local_18 = (undefined1)uVar3;
  *(undefined1 *)(param_1 + 0x18) = local_18;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 10) = 2;
  *(uint *)(param_1 + 0x3c) =
       ((int)(uVar2 + 0x1f) >> 3) * (uint)*(ushort *)(param_1 + 0x14) *
       (uint)*(ushort *)(param_1 + 0x16);
  if (uVar9 != 0) {
    Tga_AppendAlpha(*(int *)(param_1 + 4),
                 (uint)*(ushort *)(param_1 + 0x14) * (uint)*(ushort *)(param_1 + 0x16) +
                 *(int *)(param_1 + 4),0);
  }
  return;
}

