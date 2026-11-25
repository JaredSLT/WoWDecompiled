
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WaterRadWave_Shutdown(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  CGxDevice_VtableBcIfPtr();
  DAT_00c7fbb8 = 0;
  CGxDevice_VtableBcIfPtr();
  DAT_00c89d68 = 0;
  CGxDevice_VtableBcIfPtr();
  DAT_00c81b90 = 0;
  uVar3 = 0;
  do {
    C811c0_Release1eSlotsZeroFlag();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xc);
  while (((uVar3 = DAT_00c81d40, (DAT_00c81d40 & 1) == 0 && (DAT_00c81d40 != 0)) &&
         (DAT_00c81d40 != 0))) {
    WaterRadWave_UnlinkNode();
    WaterRadWave_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar3,s___AUWaterRadWave___0086a238,0xfffffffe,0);
  }
  while (((piVar1 = DAT_00c89d9c, ((uint)DAT_00c89d9c & 1) == 0 && (DAT_00c89d9c != (int *)0x0)) &&
         (DAT_00c89d9c != (int *)0x0))) {
    WaterRadWave_UnlinkNode();
    if (*piVar1 != 0) {
      piVar2 = (int *)WaterRadWave_AdjustedLink(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUWaterRadWave___0086a238,0xfffffffe,0);
  }
  CGxDevice_ReleaseShaderIfLive();
  DAT_00c800ec = 0;
  CGxDevice_ReleaseShaderIfLive();
  DAT_00c81b7c = 0;
  CGxDevice_ReleaseShaderIfLive();
  _DAT_00c81b78 = 0;
  ReleaseDelete_TwiceStep4();
  return;
}

