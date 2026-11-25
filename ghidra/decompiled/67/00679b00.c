
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Sand_TickGrainPackets(int param_1)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  
  if ((*(char *)(param_1 + 1) != '\0') && (*(int *)(param_1 + 0x90) != 0)) {
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    SandGrain_UnlinkThenInsertBefore();
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  uVar3 = DAT_00c62970;
  uVar1 = *(uint *)(param_1 + 0x8c);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while ((uVar6 = uVar1, (uVar6 & 1) == 0 && (uVar6 != 0))) {
    uVar1 = *(uint *)(uVar6 + 4);
    if (*(uint *)(uVar6 + 0x30014) < uVar3) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      SandGrain_UnlinkThenInsertBefore();
    }
    if (((*(char *)(param_1 + 1) != '\0') &&
        (*(float *)(DAT_00c6326c + 0x14) < _DAT_008029b0 !=
         (*(float *)(DAT_00c6326c + 0x14) == _DAT_008029b0))) &&
       (uVar3 <= *(uint *)(uVar6 + 0x30010))) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      SandGrain_UnlinkThenInsertBefore();
    }
    fVar7 = (float10)Weather_ScaleBitsToFloat();
    if ((float10)_DAT_0080ff6c <= fVar7) {
      fVar7 = (float10)Weather_ScaleBitsToFloat((double)*(float *)(uVar6 + 0x30018));
      fVar7 = (float10)Weather_ScaleBitsToFloat((double)fVar7);
      fVar7 = (float10)Weather_ScaleBitsToFloat((double)fVar7);
      RetOnly_37(s_Sand_packet_lifetime_was_too_lon_00868508,(double)fVar7);
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      SandGrain_UnlinkThenInsertBefore();
    }
  }
  if (*(char *)(param_1 + 1) == '\0') {
    fVar2 = _DAT_0080ffcc;
    if (DAT_00c62510 < _DAT_0080ffcc) {
      fVar2 = DAT_00c62510;
    }
    fVar2 = fVar2 * *(float *)(param_1 + 0x9c);
    if ((float)_DAT_008015b8 < fVar2) {
      if (*(int *)(param_1 + 0x90) == 0) {
        piVar4 = *(int **)(param_1 + 0x78);
        if ((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) {
          piVar4 = (int *)SMem3_AllocThenZeroIfFlag8(0x30030,s___AU__Packet_UGrain_Sand___0BIAA_008684cc,
                                       0xfffffffe,8);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            Sand_ZeroGrainPacketHead();
            Sand_InitGrainPacketBuf();
            SegmentCount_Splat3();
            iVar5 = thunk_CGxDevice_CreatePool();
            piVar4[0xc00a] = iVar5;
            iVar5 = thunk_CGxDevice_CreateBuf(0x1800,0);
            piVar4[0xc00b] = iVar5;
          }
          SandGrain_UnlinkThenInsertBefore();
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
        piVar4[0xc007] = 0;
        piVar4[0xc008] = 0;
        piVar4[0xc003] = 0;
        piVar4[0xc004] = 0;
        piVar4[0xc005] = 0;
        piVar4[0xc006] = 0;
        piVar4[0xc009] = 0;
        if (*piVar4 != 0) {
          SandGrain_UnlinkNodeIfLinked();
        }
        iVar5 = *(int *)(param_1 + 0x88);
        *piVar4 = iVar5;
        piVar4[1] = *(int *)(iVar5 + 4);
        *(int **)(iVar5 + 4) = piVar4;
        *(int **)(param_1 + 0x88) = piVar4;
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
        *(int **)(param_1 + 0x90) = piVar4;
        iVar5 = Weather_RoundBiasScale();
        *(uint *)(*(int *)(param_1 + 0x90) + 0x30010) = iVar5 + uVar3;
      }
      RainDrop_SpawnUpTo1800(*(undefined4 *)(param_1 + 0x90),fVar2);
      iVar5 = *(int *)(param_1 + 0x90);
      if (((0x17ff < *(uint *)(iVar5 + 0x3000c)) ||
          (*(float *)(param_1 + 0x94) <= *(float *)(iVar5 + 0x30018))) ||
         (*(uint *)(iVar5 + 0x30010) < uVar3)) {
        CGxDevice_CopyEightAt3000c();
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
    }
  }
  return;
}

