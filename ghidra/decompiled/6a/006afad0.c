
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxBuf_PushQuadsAndDepthBuckets(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  *(float *)(param_1 + 0x78) =
       (_DAT_00c7bcb0 * *(float *)(param_1 + 0x5c) +
        _DAT_00c7bcb8 * *(float *)(param_1 + 100) + _DAT_00c7bcb4 * *(float *)(param_1 + 0x60) +
       _DAT_00c7bcbc) - *(float *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0xb8) = DAT_00867964;
  if ((((byte)DAT_00c7b2a4 & 4) != 0) && (_DAT_00867960 < *(float *)(param_1 + 0x78))) {
    *(undefined4 *)(param_1 + 0xb8) = DAT_00867968;
  }
  fVar3 = DAT_00c62510 + *(float *)(param_1 + 0xac);
  *(float *)(param_1 + 0xac) = fVar3;
  if ((_DAT_0080a1e8 < fVar3) && (*(int *)(param_1 + 0x14c) != 0)) {
    CGxBuf_PushTwoIfMatchCac39c();
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    if ((_DAT_007ff9d8 < *(float *)(param_1 + 0xac)) && (iVar5 = QuadRec_AnySlotSet(), iVar5 != 0)) {
      CGxBuf_PushCaffbcFourTimes();
    }
    if (_DAT_0080a1e8 < *(float *)(param_1 + 0xac)) {
      Unlink90ThenRelinkCb002c();
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  piVar6 = (int *)(param_1 + 0x118);
  iVar5 = 4;
  local_8 = piVar6;
  do {
    iVar2 = *piVar6;
    if (iVar2 != 0) {
      fVar3 = DAT_00c62510 + *(float *)(iVar2 + 0x30);
      *(float *)(iVar2 + 0x30) = fVar3;
      if ((*(int *)(iVar2 + 0x400) != 0) && (_DAT_0080a1e8 < fVar3)) {
        CGxBuf_PushTwoDwordsIfEpoch();
      }
    }
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if ((((*(float *)(param_1 + 0x44) < _DAT_00c7cb68 != (*(float *)(param_1 + 0x44) == _DAT_00c7cb68)
        ) && (*(float *)(param_1 + 0x48) < _DAT_00c7cb6c !=
              (*(float *)(param_1 + 0x48) == _DAT_00c7cb6c))) &&
      (*(float *)(param_1 + 0x4c) < _DAT_00c7cb70 != (*(float *)(param_1 + 0x4c) == _DAT_00c7cb70)))
     && (cVar4 = Vec3_AllLeq(), cVar4 != '\0')) {
    pfVar1 = (float *)(param_1 + 0x83c + *(int *)(&DAT_0086b580 + DAT_00c7f294 * 4) * 0xc);
    local_c = *(float *)(param_1 + 0x844 + *(int *)(&DAT_0086b580 + DAT_00c7f294 * 4) * 0xc) +
              *(float *)(param_1 + 0x74);
    local_10 = pfVar1[1] + *(float *)(param_1 + 0x70);
    local_14 = *pfVar1 + *(float *)(param_1 + 0x6c);
    LinkFloat3Bucket_c7bd50_OrReturnPast31();
    uVar7 = *(uint *)(param_1 + 0xe4);
    if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
      uVar7 = 0;
    }
    for (; ((uVar7 & 1) == 0 && (uVar7 != 0));
        uVar7 = *(uint *)(*(int *)(param_1 + 0xdc) + uVar7 + 4)) {
      iVar5 = *(int *)(uVar7 + 4);
      if ((*(char *)(iVar5 + 0xc) < '\0') &&
         ((*(int *)(iVar5 + 0x88) != 0 || (*(int *)(iVar5 + 0x174) != 0)))) {
        DepthBucket31_RelinkOff16c();
      }
    }
  }
  uVar7 = 0;
  piVar6 = local_8;
  do {
    if (*piVar6 != 0) {
      local_38 = 0.0;
      local_34 = 0.0;
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
      CopySixDwords_FromChild44_ThenOverwrite2And5(&local_38);
      local_18 = local_30 + local_24;
      local_14 = (local_2c + local_38) * _DAT_007ffa24;
      local_10 = (local_34 + local_28) * _DAT_007ffa24;
      local_c = local_18 * _DAT_007ffa24;
      if (((((local_38 < _DAT_00c7cb68 != (local_38 == _DAT_00c7cb68)) &&
            (local_34 < _DAT_00c7cb6c != (local_34 == _DAT_00c7cb6c))) &&
           (local_30 < _DAT_00c7cb70 != (local_30 == _DAT_00c7cb70))) &&
          ((DAT_00c7cb5c <= local_2c && (DAT_00c7cb60 <= local_28)))) && (_DAT_00c7cb64 <= local_24)
         ) {
        LinkFloat3SlotBucket_c7bd74_OrReturnPast31(&local_14);
      }
    }
    uVar7 = uVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar7 < 4);
  return;
}

