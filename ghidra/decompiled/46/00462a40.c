
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MapWaterSounds_LoadSoundWaterType(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00c0d89c != 0) {
    iVar5 = DAT_00c0d89c << 4;
    iVar4 = DAT_00c0d89c;
    do {
      do {
        iVar4 = iVar4 + -1;
        iVar5 = iVar5 + -0x10;
      } while (iVar4 < 0);
      if (((iVar4 < DAT_00c0d89c) && (iVar1 = iVar5 + DAT_00c0d898, iVar1 != 0)) &&
         (*(int *)(iVar1 + 4) < 4)) {
        iVar2 = *(int *)(iVar1 + 0xc);
        if ((iVar2 < 0) || (DAT_00c0d8e0 < iVar2)) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(DAT_00c0d8dc + iVar2 * 4);
        }
        (&DAT_00b230c8)[*(int *)(iVar1 + 4) * 0x1b + (*(uint *)(iVar1 + 8) >> 2 & 3)] = uVar3;
      }
    } while (iVar4 != 0);
  }
  DAT_00b2306c = CVar_find_or_insert(0,&DAT_0082e748,FmodSound_FadeLiveTimes4IfAtoi0,5,0,0);
  Registration_GlobalSecond();
  _DAT_00b23270 = 0;
  return;
}

