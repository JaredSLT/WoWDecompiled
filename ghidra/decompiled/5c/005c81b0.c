
uint __thiscall FontAtlasRow_InsertCell(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int extraout_ECX;
  uint uVar7;
  uint *puVar8;
  uint local_c;
  
  uVar6 = *(uint *)(param_2 + 0x10);
  if (*param_1 < uVar6) {
    return 0;
  }
  uVar3 = param_1[3];
  if ((((uVar3 & 1) == 0) && (uVar3 != 0)) && (uVar3 != 0)) {
    uVar7 = 0;
    bVar2 = false;
    uVar4 = FontAtlasRow_OuterSpanRemainder();
    *param_1 = uVar4;
    if (uVar4 < uVar6) {
      do {
        if (uVar3 == 0) {
          puVar8 = param_1 + 2;
        }
        else {
          puVar8 = (uint *)(param_1[1] + uVar3);
        }
        local_c = puVar8[1];
        if (((local_c & 1) != 0) || (local_c == 0)) {
          local_c = 0;
        }
        uVar4 = FontAtlasRow_SpanRemainder();
        if (bVar2) {
          if (*param_1 < uVar4) {
            *param_1 = uVar4;
          }
        }
        else if (uVar4 < uVar6) {
          if (local_c == 0) {
            return 0;
          }
        }
        else {
          uVar7 = SMem3_AllocThenZeroIfFlag8(0x70,s_E__build_buildWoW_engine_Source__0085f630,0xe8,0);
          if (uVar7 == 0) {
            uVar7 = 0;
          }
          else {
            *(undefined4 *)(uVar7 + 4) = 0;
            *(undefined4 *)(uVar7 + 8) = 0;
            *(undefined4 *)(uVar7 + 0xc) = 0;
            *(undefined4 *)(uVar7 + 0x10) = 0;
            *(undefined4 *)(uVar7 + 0x18) = 0;
            *(undefined4 *)(uVar7 + 0x1c) = 0;
            *(undefined4 *)(uVar7 + 0x20) = 0;
            *(undefined4 *)(uVar7 + 0x24) = 0;
            *(undefined4 *)(uVar7 + 0x28) = 0xffffffff;
            *(undefined4 *)(uVar7 + 0x2c) = 0xffffffff;
            *(undefined4 *)(uVar7 + 0x30) = 0xffffffff;
            *(undefined4 *)(uVar7 + 0x34) = 0;
            CHARCODEDESC_ZeroSpanFields();
          }
          FontAtlasRow_RelinkByOffset(uVar7,1,uVar3);
          iVar1 = *(int *)(uVar3 + 0x34);
          *(int *)(uVar7 + 0x30) = iVar1 + 1;
          *(uint *)(uVar7 + 0x34) = iVar1 + uVar6;
          *(undefined4 *)(uVar7 + 0x2c) = param_3;
          FontGlyphDesc_Move(param_2);
          FontCell_WriteUv(param_3,param_4);
          bVar2 = true;
          local_c = uVar7;
        }
        uVar3 = local_c;
      } while (local_c != 0);
    }
    else {
      uVar7 = SMem3_AllocThenZeroIfFlag8(0x70,s_E__build_buildWoW_engine_Source__0085f630,0xc5,0);
      if (uVar7 == 0) {
        uVar7 = 0;
      }
      else {
        *(undefined4 *)(uVar7 + 4) = 0;
        *(undefined4 *)(uVar7 + 8) = 0;
        *(undefined4 *)(uVar7 + 0xc) = 0;
        *(undefined4 *)(uVar7 + 0x10) = 0;
        *(undefined4 *)(uVar7 + 0x18) = 0;
        *(undefined4 *)(uVar7 + 0x1c) = 0;
        *(undefined4 *)(uVar7 + 0x20) = 0;
        *(undefined4 *)(uVar7 + 0x24) = 0;
        *(undefined4 *)(uVar7 + 0x28) = 0xffffffff;
        *(undefined4 *)(uVar7 + 0x2c) = 0xffffffff;
        *(undefined4 *)(uVar7 + 0x30) = 0xffffffff;
        *(undefined4 *)(uVar7 + 0x34) = 0;
        CHARCODEDESC_ZeroSpanFields();
      }
      if (uVar7 == 0) {
        puVar8 = param_1 + 2;
      }
      else {
        puVar8 = (uint *)(param_1[1] + uVar7);
      }
      if (*puVar8 != 0) {
        CHARCODEDESC_UnlinkNode();
      }
      puVar5 = (uint *)CHARCODEDESC_NodeAtOffset(uVar3);
      uVar4 = *puVar5;
      *puVar8 = uVar4;
      puVar8[1] = *(uint *)(uVar4 + 4);
      *(uint *)(uVar4 + 4) = uVar7;
      *puVar5 = (uint)puVar8;
      iVar1 = *(int *)(uVar3 + 0x30) + -1;
      *(int *)(uVar7 + 0x34) = iVar1;
      *(uint *)(uVar7 + 0x30) = (iVar1 - uVar6) + 1;
      *(undefined4 *)(uVar7 + 0x2c) = param_3;
      FontGlyphDesc_Move(param_2);
      FontCell_WriteUv(param_3,param_4);
      if (((param_1[3] & 1) == 0) && (param_1[3] != 0)) {
        uVar6 = FontAtlasRow_OuterSpanRemainder();
      }
      else {
        uVar6 = 0;
      }
      *param_1 = uVar6;
      uVar6 = param_1[3];
      if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
        uVar6 = 0;
      }
      while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
        uVar6 = FontAtlasRow_SpanRemainder();
        if (*param_1 < uVar6) {
          *param_1 = uVar6;
        }
        uVar6 = *(uint *)(param_1[1] + extraout_ECX + 4);
      }
    }
    return uVar7;
  }
  uVar3 = SMem3_AllocThenZeroIfFlag8(0x70,s_E__build_buildWoW_engine_Source__0085f630,0xb3,0);
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(uVar3 + 4) = 0;
    *(undefined4 *)(uVar3 + 8) = 0;
    *(undefined4 *)(uVar3 + 0xc) = 0;
    *(undefined4 *)(uVar3 + 0x10) = 0;
    *(undefined4 *)(uVar3 + 0x18) = 0;
    *(undefined4 *)(uVar3 + 0x1c) = 0;
    *(undefined4 *)(uVar3 + 0x20) = 0;
    *(undefined4 *)(uVar3 + 0x24) = 0;
    *(undefined4 *)(uVar3 + 0x28) = 0xffffffff;
    *(undefined4 *)(uVar3 + 0x2c) = 0xffffffff;
    *(undefined4 *)(uVar3 + 0x30) = 0xffffffff;
    *(undefined4 *)(uVar3 + 0x34) = 0;
    CHARCODEDESC_ZeroSpanFields();
  }
  if (uVar3 == 0) {
    puVar8 = param_1 + 2;
  }
  else {
    puVar8 = (uint *)(param_1[1] + uVar3);
  }
  if (*puVar8 != 0) {
    CHARCODEDESC_UnlinkNode();
  }
  uVar4 = param_1[2];
  *puVar8 = uVar4;
  puVar8[1] = *(uint *)(uVar4 + 4);
  *(uint *)(uVar4 + 4) = uVar3;
  param_1[2] = (uint)puVar8;
  *param_1 = *param_1 - uVar6;
  *(uint *)(uVar3 + 0x34) = uVar6 - 1;
  *(undefined4 *)(uVar3 + 0x30) = 0;
  *(undefined4 *)(uVar3 + 0x2c) = param_3;
  FontGlyphDesc_Move(param_2);
  FontCell_WriteUv(param_3,param_4);
  return uVar3;
}

