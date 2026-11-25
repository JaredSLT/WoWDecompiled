
/* re-device.md: introduced as the function */

uint __fastcall ZoneIntroMusicTable_CooldownAccepts(uint param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_2;
  if (DAT_00b06d58 <= (int)uVar1) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = *(int *)(DAT_00b06d5c + uVar1 * 4);
  if ((iVar2 != 0) && (param_1 < param_2[4] * 60000 + iVar2)) {
    return 0;
  }
  return 1;
}

