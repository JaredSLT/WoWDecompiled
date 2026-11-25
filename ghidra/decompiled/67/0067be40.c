
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall MapWeather_DriveFrame(float *param_1)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  longlong lVar7;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_5;
  
  MapWeather_SamplePosDelta();
  lVar7 = TheActivePlayerGetter();
  if ((lVar7 != 0) && (piVar2 = (int *)TheTypedLookup(lVar7,0x892), piVar2 != (int *)0x0)) {
    local_18 = param_1[0x14];
    local_14 = param_1[0x15];
    local_10 = param_1[0x16];
    local_c = local_18 * local_18 + local_14 * local_14;
    if ((SQRT(local_c) < _DAT_007ff9d8) || ((*(uint *)(piVar2[0x44] + 0xa0) >> 0x14 & 1) != 0)) {
      fVar6 = (float10)(**(code **)(*piVar2 + 0x18))();
      param_1[0x1e] = (float)fVar6;
    }
    else {
      fVar6 = (float10)fpatan(((float10)_DAT_007ff9d8 / SQRT((float10)local_c)) * (float10)local_14,
                              (float10)local_18 * ((float10)_DAT_007ff9d8 / SQRT((float10)local_c)))
      ;
      param_1[0x1e] = (float)fVar6;
      if (fVar6 < (float10)DAT_007ffd74) {
        param_1[0x1e] = (float)(fVar6 + (float10)_DAT_00c7b554);
      }
    }
    *(byte *)(param_1 + 0x1d) = (byte)(*(uint *)(piVar2[0x44] + 0xa0) >> 0x14) & 1;
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x14))(&local_18);
    param_1[0x1a] = *pfVar3;
    param_1[0x1b] = pfVar3[1];
    param_1[0x1c] = pfVar3[2];
    if (*(float *)(DAT_00c6326c + 100) * *(float *)(DAT_00c6326c + 100) +
        *(float *)(DAT_00c6326c + 0x60) * *(float *)(DAT_00c6326c + 0x60) +
        *(float *)(DAT_00c6326c + 0x5c) * *(float *)(DAT_00c6326c + 0x5c) <= _DAT_00801628) {
      fVar4 = *(float *)(piVar2[0x46] + 0x84);
    }
    else {
      fVar4 = SQRT(param_1[0x17] * param_1[0x17] + param_1[0x18] * param_1[0x18]);
    }
    param_1[0x1f] = fVar4;
  }
  local_5 = '\0';
  cVar1 = '\0';
  if (param_1[8] != -NAN) {
    cVar1 = Weather_HasLiveEffects();
    if ((cVar1 == '\0') || (*(char *)((int)param_1 + 0x25) == '\0')) {
      Weather_FreeParticles();
      fVar4 = param_1[8];
      if (fVar4 == 1.4013e-45) {
        iVar5 = SMem3_AllocThenZeroIfFlag8(0xd4,&PTR_FUN_0082e200,0xffffffff,0);
        if (iVar5 == 0) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = (float)MapWeather_ConstructRain(0x43020000,0x42960000);
        }
        param_1[10] = fVar4;
      }
      else if (fVar4 == 2.8026e-45) {
        iVar5 = SMem3_AllocThenZeroIfFlag8(0xa8,&PTR_FUN_0082e200,0xffffffff,0);
        if (iVar5 == 0) {
          param_1[0xb] = 0.0;
        }
        else {
          fVar4 = (float)MapWeather_ConstructSnow(0x42b40000,0x42700000);
          param_1[0xb] = fVar4;
        }
      }
      else if (fVar4 == 4.2039e-45) {
        iVar5 = SMem3_AllocThenZeroIfFlag8(0xa0,&PTR_FUN_0082e200,0xffffffff,0);
        if (iVar5 == 0) {
          param_1[0xc] = 0.0;
        }
        else {
          fVar4 = (float)MapWeather_ConstructSand(0x42200000,0x41c80000);
          param_1[0xc] = fVar4;
        }
      }
      fVar4 = (float)thunk_ServerLink_TruncTickOrTsc();
      param_1[6] = fVar4;
      param_1[1] = param_1[2];
      param_1[8] = -NAN;
      cVar1 = local_5;
    }
    else {
      local_c = 0.25;
      if (*param_1 < _DAT_008029b0) {
        local_c = *param_1;
      }
      Weather_WriteDensity(param_1[1],local_c);
      fVar4 = param_1[0xb];
      if (fVar4 != 0.0) {
        *(undefined1 *)((int)fVar4 + 1) = 1;
        *(undefined1 *)((int)fVar4 + 0x58) = 1;
      }
      fVar4 = param_1[10];
      if (fVar4 != 0.0) {
        *(undefined1 *)((int)fVar4 + 1) = 1;
        *(undefined1 *)((int)fVar4 + 0x58) = 1;
      }
      fVar4 = param_1[0xc];
      cVar1 = '\x01';
      if (fVar4 != 0.0) {
        *(undefined1 *)((int)fVar4 + 1) = 1;
        *(undefined1 *)((int)fVar4 + 0x58) = 1;
      }
    }
  }
  iVar5 = MapWeather_LiveEffectIndex();
  if (0 < iVar5) {
    (**(code **)(*(int *)param_1[0xd] + 4))(&DAT_00c7cf20);
  }
  iVar5 = MapWeather_LiveEffectIndex();
  if ((-1 < iVar5) &&
     ((((_DAT_008029d4 <= ABS(param_1[2] - *param_1) ||
        (_DAT_008029d4 <= ABS(param_1[5] - param_1[3]))) && (cVar1 == '\0')) ||
      (*(char *)(param_1 + 9) != '\0')))) {
    Weather_WriteDensity(param_1[1],*param_1);
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  return;
}

