
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxVertexPC_AppendTransformedAabb(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  local_c = DAT_00c962f8;
  local_64 = 0x3f800000;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0x3f800000;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x3f800000;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &local_64;
  }
  CGxVertexPC_Grow(1,1);
  iVar4 = DAT_00c962f8 * 0x10;
  DAT_00c962f8 = DAT_00c962f8 + 1;
  if (iVar4 + DAT_00c962fc == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)ZeroFourDwords_ParamSlots0to3();
  }
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  puVar2 = (undefined4 *)TransformOfAPoint(param_2);
  *local_8 = *puVar2;
  local_8[1] = puVar2[1];
  local_8[2] = puVar2[2];
  local_8[3] = param_3;
  CGxVertexPC_Grow(1,1);
  iVar4 = DAT_00c962f8 * 0x10;
  DAT_00c962f8 = DAT_00c962f8 + 1;
  if (iVar4 + DAT_00c962fc == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)ZeroFourDwords_ParamSlots0to3();
  }
  local_18 = param_1[3];
  local_14 = param_1[1];
  local_10 = param_1[2];
  puVar2 = (undefined4 *)TransformOfAPoint(param_2);
  *local_8 = *puVar2;
  local_8[1] = puVar2[1];
  local_8[2] = puVar2[2];
  local_8[3] = param_3;
  CGxVertexPC_Grow(1,1);
  iVar4 = DAT_00c962f8 * 0x10;
  DAT_00c962f8 = DAT_00c962f8 + 1;
  if (iVar4 + DAT_00c962fc == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)ZeroFourDwords_ParamSlots0to3();
  }
  local_18 = param_1[3];
  local_14 = param_1[4];
  local_10 = param_1[2];
  puVar2 = (undefined4 *)TransformOfAPoint(param_2);
  *local_8 = *puVar2;
  local_8[1] = puVar2[1];
  local_8[2] = puVar2[2];
  local_8[3] = param_3;
  CGxVertexPC_Grow(1,1);
  iVar4 = DAT_00c962f8 * 0x10;
  DAT_00c962f8 = DAT_00c962f8 + 1;
  if (iVar4 + DAT_00c962fc == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)ZeroFourDwords_ParamSlots0to3();
  }
  local_18 = *param_1;
  local_14 = param_1[4];
  local_10 = param_1[2];
  puVar2 = (undefined4 *)TransformOfAPoint(param_2);
  *local_8 = *puVar2;
  local_8[1] = puVar2[1];
  local_8[2] = puVar2[2];
  local_8[3] = param_3;
  CGxVertexPC_Grow(1,1);
  iVar4 = DAT_00c962f8 * 0x10;
  DAT_00c962f8 = DAT_00c962f8 + 1;
  if (iVar4 + DAT_00c962fc == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)ZeroFourDwords_ParamSlots0to3();
  }
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[5];
  puVar2 = (undefined4 *)TransformOfAPoint(param_2);
  *local_8 = *puVar2;
  local_8[1] = puVar2[1];
  local_8[2] = puVar2[2];
  local_8[3] = param_3;
  CGxVertexPC_Grow(1,1);
  iVar4 = DAT_00c962f8 * 0x10;
  DAT_00c962f8 = DAT_00c962f8 + 1;
  if (iVar4 + DAT_00c962fc == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)ZeroFourDwords_ParamSlots0to3();
  }
  local_18 = param_1[3];
  local_14 = param_1[1];
  local_10 = param_1[5];
  puVar2 = (undefined4 *)TransformOfAPoint(param_2);
  *local_8 = *puVar2;
  local_8[1] = puVar2[1];
  local_8[2] = puVar2[2];
  local_8[3] = param_3;
  CGxVertexPC_Grow(1,1);
  puVar2 = (undefined4 *)(DAT_00c962f8 * 0x10 + DAT_00c962fc);
  DAT_00c962f8 = DAT_00c962f8 + 1;
  if (puVar2 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    SegmentCount_Splat3(0);
    puVar2[3] = 0;
    local_8 = puVar2;
  }
  local_18 = param_1[3];
  local_14 = param_1[4];
  local_10 = param_1[5];
  puVar2 = (undefined4 *)TransformOfAPoint(param_2);
  *local_8 = *puVar2;
  local_8[1] = puVar2[1];
  local_8[2] = puVar2[2];
  local_8[3] = param_3;
  CGxVertexPC_Grow(1,1);
  puVar2 = (undefined4 *)(DAT_00c962f8 * 0x10 + DAT_00c962fc);
  DAT_00c962f8 = DAT_00c962f8 + 1;
  if (puVar2 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    SegmentCount_Splat3(0);
    puVar2[3] = 0;
    local_8 = puVar2;
  }
  local_18 = *param_1;
  local_14 = param_1[4];
  local_10 = param_1[5];
  puVar2 = (undefined4 *)TransformOfAPoint(param_2);
  *local_8 = *puVar2;
  local_8[1] = puVar2[1];
  local_8[2] = puVar2[2];
  local_8[3] = param_3;
  uVar6 = 0;
  do {
    uVar5 = _DAT_00c89ecc + 1;
    if (DAT_00c89ec8 < uVar5) {
      uVar3 = DAT_00c89ed4;
      if (DAT_00c89ed4 == 0) {
        uVar3 = Pow2_HighestBitUnder128ElseStoreC(uVar5);
      }
      if (uVar5 % uVar3 != 0) {
        uVar5 = (uVar3 - uVar5 % uVar3) + uVar5;
      }
      UshortBuf_SetCapacityCopy2(uVar5);
    }
    iVar4 = _DAT_00c89ecc * 2;
    _DAT_00c89ecc = _DAT_00c89ecc + 1;
    psVar1 = (short *)((int)&DAT_0086aa78 + uVar6);
    uVar6 = uVar6 + 2;
    *(short *)(DAT_00c89ed0 + iVar4) = *psVar1 + (short)local_c;
  } while (uVar6 < 0x48);
  return;
}

