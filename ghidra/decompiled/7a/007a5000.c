
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-device.md: introduced as the function */

void __fastcall Sound_UpdateNearFieldRolloff(float *param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  undefined4 local_14;
  
  if (((DAT_00cf5588 & 1) != 0) || (uVar1 = DAT_00cf5588, DAT_00cf5588 == 0)) {
    uVar1 = 0;
  }
  do {
    do {
      while( true ) {
        uVar9 = uVar1;
        if (((uVar9 & 1) != 0) || (uVar9 == 0)) {
          return;
        }
        fVar3 = *(float *)(uVar9 + 0x50) - *param_1;
        uVar1 = *(uint *)(DAT_00cf5580 + 4 + uVar9);
        fVar5 = *(float *)(uVar9 + 0x54) - param_1[1];
        fVar4 = *(float *)(uVar9 + 0x58) - param_1[2];
        fVar3 = fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4;
        if (fVar3 <= *(float *)(uVar9 + 0x70) * *(float *)(uVar9 + 0x70)) break;
        cVar8 = Unit_C_TestNearFieldBit();
        if (cVar8 == '\0') {
          uVar2 = *(uint *)(uVar9 + 0x38);
          if ((uVar2 & 0x4000000) == 0) {
            if ((uVar2 & 4) == 0) {
              FmodSound_StopAndUnlinkFiveLists();
              Freelist_PushNodeDecLive(uVar9,0,0);
            }
          }
          else {
            *(uint *)(uVar9 + 0x38) = uVar2 | 0x100000;
            FmodSound_StopIfField88Clear();
          }
        }
      }
    } while ((*(uint *)(uVar9 + 0x38) & 0x20000) != 0);
    bVar7 = false;
    fVar4 = *(float *)(uVar9 + 0x70) * _DAT_00804588;
    if (fVar4 * fVar4 <= fVar3) {
      local_14 = 0;
LAB_007a510b:
      fVar5 = *(float *)(uVar9 + 0x70) * _DAT_0081d728;
      fVar4 = SQRT(fVar3) - fVar4;
      fVar3 = DAT_007ffd74;
      if (DAT_007ffd74 < fVar4) {
        fVar3 = fVar4;
      }
      fVar6 = fVar5;
      if ((fVar3 < fVar5) && (fVar6 = fVar4, fVar4 <= DAT_007ffd74)) {
        fVar6 = DAT_007ffd74;
      }
      fVar3 = _DAT_007ff9d8 - fVar6 / fVar5;
      if (fVar3 != *(float *)(uVar9 + 0x78)) {
        *(float *)(uVar9 + 0x78) = fVar3;
        bVar7 = true;
      }
    }
    else {
      local_14 = 1;
      cVar8 = Sound_TestByte3aBit0();
      if (cVar8 == '\0') goto LAB_007a510b;
    }
    Sound_SetNearFieldFlag16(local_14);
    cVar8 = Unit_C_TestNearFieldBit();
    if (cVar8 == '\0') {
      if (bVar7) {
        FmodSound_ApplyVolumeIfBit19AndChannel();
      }
    }
    else {
      FmodSound_ToggleSlot88PauseStream(3,0);
      FmodSound_RelinkIfField88Set();
      *(uint *)(uVar9 + 0x38) = *(uint *)(uVar9 + 0x38) & 0xffefffff;
    }
  } while( true );
}

