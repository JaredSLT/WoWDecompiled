
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ocean0_s_bls(void)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 local_8;
  
  DAT_00c7fbb8 = 0;
  DAT_00c89d68 = 0;
  DAT_00c81b90 = 0;
  iVar5 = 0x30;
  do {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x40,s___AUWaterRadWave___0086a238,0xfffffffe,8);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      SegmentCount_Splat3(0);
    }
    ocean0_s_bls_RelinkNode(puVar3,2,0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  fVar1 = _DAT_00c81184 * _DAT_007ffe58;
  puVar3 = &DAT_00c811c0;
  for (iVar5 = 0x168; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  fVar1 = _DAT_007ff9d8 / fVar1;
  _DAT_00c89da4 = 0;
  _DAT_00c89da8 = 0;
  _DAT_00c89dac = 0;
  uVar4 = 0;
  do {
    fVar2 = fVar1 * _DAT_00c81184 * (float)uVar4;
    if (_DAT_007ff9d8 <= fVar2) {
      fVar2 = _DAT_007ff9d8;
    }
    (&DAT_00c7fcd8)[uVar4] = fVar2;
    fVar2 = (float)uVar4 * _DAT_0081028c;
    if (fVar2 <= _DAT_00810384) {
      (&DAT_00c81768)[uVar4] = fVar2 * _DAT_00810380;
    }
    else {
      (&DAT_00c81768)[uVar4] = 0x3f800000;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x100);
  uVar4 = 0;
  do {
    fVar1 = (float)uVar4 * _DAT_0081037c;
    fVar1 = fVar1 * fVar1 * fVar1 * fVar1;
    fVar1 = fVar1 * fVar1 * _DAT_00810358;
    fVar2 = DAT_007ffd74;
    if ((DAT_007ffd74 <= fVar1) && (fVar2 = fVar1, _DAT_007ff9d8 <= fVar1)) {
      fVar2 = _DAT_007ff9d8;
    }
    (&DAT_00c7fbc0)[uVar4] = ((uint)(fVar2 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe) << 0x18;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x40);
  CGxDevice_PackFlagsClampAc(1,0,0,0,1,1,1,0);
  puVar3 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  uVar7 = *puVar3;
  puVar3 = &DAT_00c7fbb8;
  pcVar9 = FillStride4_DAT_00c80978_From_DAT_00c7fbc0;
  uVar8 = 0;
  uVar6 = 1;
  TheTruncateItCalls(1,uVar7,0,FillStride4_DAT_00c80978_From_DAT_00c7fbc0,&DAT_00c7fbb8);
  CGxDevice_AllocTexB8OrErr57(uVar6,uVar7,uVar8,pcVar9,puVar3);
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  puVar3 = &DAT_00c89d68;
  pcVar9 = DayNight_FillColorRamp_DAT_00c7f3b8;
  uVar8 = 1;
  uVar6 = 1;
  uVar7 = local_8;
  TheTruncateItCalls(1,local_8,1,DayNight_FillColorRamp_DAT_00c7f3b8,&DAT_00c89d68);
  CGxDevice_AllocTexB8OrErr57(uVar6,uVar7,uVar8,pcVar9,puVar3);
  puVar3 = &DAT_00c81b90;
  pcVar9 = DayNight_FillColorRamp_DAT_00c7f3b8;
  uVar6 = 0;
  uVar7 = 1;
  TheTruncateItCalls(1,local_8,0,DayNight_FillColorRamp_DAT_00c7f3b8,&DAT_00c81b90);
  CGxDevice_AllocTexB8OrErr57(uVar7,local_8,uVar6,pcVar9,puVar3);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_ocean0_s_bls_0086a214);
  Water0Ripple_InitPool();
  return;
}

