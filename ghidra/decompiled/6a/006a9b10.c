
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxVertexPC_AppendTransformedBox8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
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
  iVar8 = 8;
  local_8 = param_2;
  do {
    uVar9 = DAT_00c962f8 + 1;
    if (DAT_00c962f4 < uVar9) {
      iVar2 = DAT_00c96300;
      if (DAT_00c96300 == 0) {
        iVar2 = HighestBitBelow16_OrStoreField0c(uVar9);
      }
      uVar3 = AlignUp_Param1_ByParam2_Modulo(uVar9,iVar2);
      CGxVertexPC_Realloc(uVar3);
    }
    iVar2 = DAT_00c962f8 * 0x10;
    DAT_00c962f8 = DAT_00c962f8 + 1;
    if (iVar2 + DAT_00c962fc == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)ZeroFourDwords_ParamSlots0to3();
    }
    puVar5 = (undefined4 *)TransformOfAPoint(local_8);
    *puVar4 = *puVar5;
    puVar4[1] = puVar5[1];
    iVar8 = iVar8 + -1;
    puVar4[2] = puVar5[2];
    puVar4[3] = param_3;
  } while (iVar8 != 0);
  uVar9 = 0;
  do {
    uVar7 = _DAT_00c89ecc + 1;
    if (DAT_00c89ec8 < uVar7) {
      uVar6 = DAT_00c89ed4;
      if (DAT_00c89ed4 == 0) {
        uVar6 = Pow2_HighestBitUnder128ElseStoreC(uVar7);
      }
      if (uVar7 % uVar6 != 0) {
        uVar7 = (uVar6 - uVar7 % uVar6) + uVar7;
      }
      UshortBuf_SetCapacityCopy2(uVar7);
    }
    iVar8 = _DAT_00c89ecc * 2;
    _DAT_00c89ecc = _DAT_00c89ecc + 1;
    psVar1 = (short *)((int)&DAT_0086aa30 + uVar9);
    uVar9 = uVar9 + 2;
    *(short *)(DAT_00c89ed0 + iVar8) = *psVar1 + (short)local_c;
  } while (uVar9 < 0x48);
  return;
}

