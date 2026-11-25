
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
IGxuFontGlyph_Rasterize(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
            int param_6,int param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_8;
  
  puVar2 = param_5;
  if (((param_1 == 0) || (param_2 == 0)) || (param_5 == (undefined4 *)0x0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  iVar3 = FT_Face_ForwardCharmapMethod();
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FontGlyph_LoadRender(param_6 != 0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x54);
    uVar4 = *(uint *)(iVar3 + 0x4c);
    param_3 = *(uint *)(iVar3 + 0x50);
    param_5 = (undefined4 *)param_2;
    if (uVar4 <= param_2) {
      param_5 = (undefined4 *)uVar4;
    }
    puVar7 = *(undefined4 **)(iVar3 + 0x58);
    local_8 = *(uint *)(iVar3 + 0x54);
    uVar4 = uVar4 * local_8;
    bVar1 = false;
    if (((param_3 == 0) || (param_5 == (undefined4 *)0x0)) ||
       ((puVar7 == (undefined4 *)0x0 || ((local_8 == 0 || (uVar4 == 0)))))) {
      param_3 = param_2 + 3 >> 2;
      if (param_3 == 0) {
        param_3 = param_2;
      }
      local_8 = param_3;
      if (param_6 != 0) {
        local_8 = param_3 + 7 & 0xfffffff8;
      }
      uVar4 = local_8 * param_2;
      bVar1 = true;
      param_5 = (undefined4 *)param_2;
    }
    puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(uVar4,s_E__build_buildWoW_engine_Source__0085f8c0,0x93,0);
    if (puVar5 != (undefined4 *)0x0) {
      puVar8 = puVar5;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
    if (puVar7 != (undefined4 *)0x0) {
      puVar8 = puVar5;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
    *puVar2 = puVar5;
    puVar2[1] = uVar4;
    puVar2[7] = local_8;
    puVar2[2] = param_3;
    puVar2[4] = param_3 + param_7;
    puVar2[3] = param_5;
    iVar3 = *(int *)(*(int *)(param_1 + 0x54) + 0x28);
    puVar2[5] = (float)((int)(iVar3 + (iVar3 >> 0x1f & 0x3fU)) >> 6) + _DAT_007ff9d8;
    iVar3 = *(int *)(*(int *)(param_1 + 0x54) + 0x20);
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[6] = (float)iVar3 * _DAT_0080a92c;
    if ((((param_5 != (undefined4 *)0x0) && (param_3 != 0)) && (puVar5 != (undefined4 *)0x0)) &&
       (!bVar1)) {
      FontGlyph_PlaceVertical(puVar2 + 9,param_2,param_4,param_5);
    }
    return 1;
  }
  return 0;
}

