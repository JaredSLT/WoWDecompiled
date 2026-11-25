
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxVertexPC_PushTriIndicesFromXform(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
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
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_c;
  undefined4 *local_8;
  
  local_c = DAT_00c962f8;
  local_58 = 0x3f800000;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x3f800000;
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &local_58;
  }
  iVar4 = 3;
  local_8 = param_2;
  do {
    CGxVertexPC_Grow(1,1);
    puVar5 = (undefined4 *)(DAT_00c962f8 * 0x10 + DAT_00c962fc);
    DAT_00c962f8 = DAT_00c962f8 + 1;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      SegmentCount_Splat3(0);
      puVar5[3] = 0;
    }
    puVar2 = (undefined4 *)TransformOfAPoint(local_8);
    *puVar5 = *puVar2;
    puVar5[1] = puVar2[1];
    puVar5[2] = puVar2[2];
    iVar4 = iVar4 + -1;
    puVar5[3] = param_3;
  } while (iVar4 != 0);
  uVar1 = _DAT_00c89ecc + 1;
  if (DAT_00c89ec8 < uVar1) {
    iVar4 = DAT_00c89ed4;
    if (DAT_00c89ed4 == 0) {
      iVar4 = Pow2_HighestBitUnder128ElseStoreC(uVar1);
    }
    uVar3 = CGxDevice_AlignCount(uVar1,iVar4);
    UshortBuf_SetCapacityCopy2(uVar3);
  }
  iVar4 = _DAT_00c89ecc * 2;
  _DAT_00c89ecc = _DAT_00c89ecc + 1;
  sVar6 = (short)local_c;
  *(short *)(DAT_00c89ed0 + iVar4) = sVar6;
  uVar1 = _DAT_00c89ecc + 1;
  if (DAT_00c89ec8 < uVar1) {
    iVar4 = DAT_00c89ed4;
    if (DAT_00c89ed4 == 0) {
      iVar4 = Pow2_HighestBitUnder128ElseStoreC(uVar1);
    }
    uVar3 = CGxDevice_AlignCount(uVar1,iVar4);
    UshortBuf_SetCapacityCopy2(uVar3);
  }
  iVar4 = _DAT_00c89ecc * 2;
  _DAT_00c89ecc = _DAT_00c89ecc + 1;
  *(short *)(DAT_00c89ed0 + iVar4) = sVar6 + 1;
  uVar1 = _DAT_00c89ecc + 1;
  if (DAT_00c89ec8 < uVar1) {
    iVar4 = DAT_00c89ed4;
    if (DAT_00c89ed4 == 0) {
      iVar4 = Pow2_HighestBitUnder128ElseStoreC(uVar1);
    }
    uVar3 = CGxDevice_AlignCount(uVar1,iVar4);
    UshortBuf_SetCapacityCopy2(uVar3);
  }
  iVar4 = _DAT_00c89ecc * 2;
  _DAT_00c89ecc = _DAT_00c89ecc + 1;
  *(short *)(DAT_00c89ed0 + iVar4) = sVar6 + 2;
  return;
}

