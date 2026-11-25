
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Rain_TickDropPatter(int param_1)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float10 fVar8;
  
  if ((*(char *)(param_1 + 1) != '\0') && (*(int *)(param_1 + 0xb0) != 0)) {
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    RainDrop_UnlinkThenInsertBefore();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  uVar3 = DAT_00c62970;
  uVar4 = *(uint *)(param_1 + 0x8c);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while ((uVar7 = uVar4, (uVar7 & 1) == 0 && (uVar7 != 0))) {
    uVar4 = *(uint *)(uVar7 + 4);
    if (*(uint *)(uVar7 + 0x36014) < uVar3) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      RainDrop_UnlinkThenInsertBefore();
    }
    if (((*(char *)(param_1 + 1) != '\0') &&
        (*(float *)(DAT_00c6326c + 0x14) < _DAT_008029b0 !=
         (*(float *)(DAT_00c6326c + 0x14) == _DAT_008029b0))) &&
       (uVar3 <= *(uint *)(uVar7 + 0x36010))) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      RainDrop_UnlinkThenInsertBefore();
    }
    fVar8 = (float10)Weather_ScaleBitsToFloat();
    if ((float10)_DAT_0080ff6c <= fVar8) {
      fVar8 = (float10)Weather_ScaleBitsToFloat((double)*(float *)(uVar7 + 0x36018));
      fVar8 = (float10)Weather_ScaleBitsToFloat((double)fVar8);
      fVar8 = (float10)Weather_ScaleBitsToFloat((double)fVar8);
      RetOnly_37(s_Rain_packet_lifetime_was_too_lon_00868200,(double)fVar8);
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      RainDrop_UnlinkThenInsertBefore();
    }
  }
  uVar4 = *(uint *)(param_1 + 0xac);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    puVar1 = (uint *)(uVar4 + 0x24014);
    uVar4 = *(uint *)(uVar4 + 4);
    if (*puVar1 < uVar3) {
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
      RainPatter_UnlinkThenInsertBefore();
    }
  }
  if (*(char *)(param_1 + 1) == '\0') {
    fVar2 = _DAT_0080ffcc;
    if (DAT_00c62510 < _DAT_0080ffcc) {
      fVar2 = DAT_00c62510;
    }
    if ((float)_DAT_008015b8 < fVar2 * *(float *)(param_1 + 0xcc)) {
      if (*(int *)(param_1 + 0xb0) == 0) {
        uVar4 = *(uint *)(param_1 + 0x78);
        if ((((uVar4 & 1) != 0) || (uVar4 == 0)) || (uVar4 == 0)) {
          iVar5 = SMem3_AllocThenZeroIfFlag8(0x36030,s___AU__Packet_UDrop_Rain___0BIAA__008681a4,0xfffffffe,8);
          if (iVar5 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = RainDropPacket_Construct();
          }
          RainDrop_UnlinkThenInsertBefore();
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
        *(undefined4 *)(uVar4 + 0x3601c) = 0;
        *(undefined4 *)(uVar4 + 0x36020) = 0;
        *(undefined4 *)(uVar4 + 0x3600c) = 0;
        *(undefined4 *)(uVar4 + 0x36010) = 0;
        *(undefined4 *)(uVar4 + 0x36014) = 0;
        *(undefined4 *)(uVar4 + 0x36018) = 0;
        *(undefined4 *)(uVar4 + 0x36024) = 0;
        piVar6 = (int *)RainDrop_NodeOrLinkSentinel();
        if (*piVar6 != 0) {
          RainDrop_UnlinkNodeIfLinked();
        }
        iVar5 = *(int *)(param_1 + 0x88);
        *piVar6 = iVar5;
        piVar6[1] = *(int *)(iVar5 + 4);
        *(uint *)(iVar5 + 4) = uVar4;
        *(int **)(param_1 + 0x88) = piVar6;
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
        *(uint *)(param_1 + 0xb0) = uVar4;
        iVar5 = Weather_RoundBiasScale();
        *(uint *)(*(int *)(param_1 + 0xb0) + 0x36010) = iVar5 + uVar3;
        uVar4 = *(uint *)(param_1 + 0x98);
        if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
          iVar5 = SMem3_AllocThenZeroIfFlag8(0x24030,s___AU__Packet_UPatter_Rain___0BIA_008681d4,0xfffffffe,8);
          if (iVar5 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = RainPatterPacket_Construct();
          }
          RainPatter_UnlinkThenInsertBefore();
          *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
        }
        *(undefined4 *)(uVar4 + 0x2401c) = 0;
        *(undefined4 *)(uVar4 + 0x24020) = 0;
        *(undefined4 *)(uVar4 + 0x24024) = 0;
        *(undefined4 *)(uVar4 + 0x2400c) = 0;
        *(undefined4 *)(uVar4 + 0x24010) = 0;
        *(undefined4 *)(uVar4 + 0x24014) = 0;
        *(undefined4 *)(uVar4 + 0x24018) = 0;
        RainPatter_UnlinkThenInsertBefore();
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
        *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + -1;
        *(uint *)(param_1 + 0xb8) = uVar4;
        *(undefined4 *)(uVar4 + 0x24010) = *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x36010);
      }
      RainDrop_PlaceCount_MaybeSplash_3600c();
      iVar5 = *(int *)(param_1 + 0xb0);
      if (((0x17ff < *(uint *)(iVar5 + 0x3600c)) ||
          (*(float *)(param_1 + 0xb4) <= *(float *)(iVar5 + 0x36018))) ||
         (*(uint *)(iVar5 + 0x36010) < uVar3)) {
        CGxDevice_FillStride9TriAt3600c();
        *(undefined4 *)(param_1 + 0xb0) = 0;
        CGxDevice_FillStride6TriAt2400c();
        *(undefined4 *)(param_1 + 0xb8) = 0;
      }
    }
  }
  return;
}

