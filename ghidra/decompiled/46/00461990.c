
undefined4 SoundPoint_PlayFourThenFadeRest3(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FSOUND_ListenerPos_ToWowAxes();
  iVar3 = 0;
  uVar2 = 0;
  do {
    if (iVar3 < 4) {
      cVar1 = SoundPoint_PlayClosestThenTestNear(&local_10);
      if (cVar1 != '\0') {
        iVar3 = iVar3 + 1;
      }
    }
    else if (*(int *)((int)&DAT_00b07bdc + uVar2) != 0) {
      FmodSound_FadeFlagOrStopFreelist(0x40400000);
      *(undefined4 *)((int)&DAT_00b07bdc + uVar2) = 0;
    }
    uVar2 = uVar2 + 0xe10;
  } while (uVar2 < 0x1c200);
  return 1;
}

