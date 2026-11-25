
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Unit_C_PulseMoveDestTrace(void)

{
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 local_6c;
  undefined4 local_68;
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
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_14 [12];
  float local_8;
  
  if ((DAT_00c4d888 == 4) || (DAT_00c4d888 == 10)) {
    uVar1 = thunk_ServerLink_TruncTickOrTsc();
    fVar3 = (float10)fsin(((float10)(int)(uVar1 % DAT_00860ae0) * (float10)_DAT_0080295c) /
                          (float10)(int)DAT_00860ae0);
    local_8 = (float)(((float10)_DAT_00860ae8 - (float10)_DAT_00860ae4) *
                      (fVar3 + (float10)_DAT_007ff9d8) * (float10)_DAT_007ffa24 +
                     (float10)_DAT_00860ae4);
    pfVar2 = (float *)Movement_TransformPointOrCopy(local_14,&DAT_00c4d890);
    local_2c = *pfVar2 - local_8;
    local_28 = pfVar2[1] - local_8;
    local_6c = 0x3f800000;
    local_24 = pfVar2[2] - local_8;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0x3f800000;
    local_20 = *pfVar2 + local_8;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0x3f800000;
    local_1c = pfVar2[1] + local_8;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_18 = pfVar2[2] + local_8;
    Mat4_IdentityYawFromCameraFacing(&local_6c,&DAT_00c4d890);
    thunk_DwordStack18_PushStored8();
    UnitVis_RecordStatesIfC4dac4();
    local_8 = -NAN;
    PushTwoMatsThenDrawExtentMesh(&local_6c,0x3f000000,0x200122);
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

