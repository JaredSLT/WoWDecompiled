
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Sound_ShutdownDefsFootstepThenFree(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_00b061bc = 0;
  DAT_00835a4c = 1;
  Zero_DAT_00b06028_and_DAT_00b0602c();
  FmodSound_Adb0ThenFadeB06038_ClearA0();
  SOUNDDEFINITION_FreeAll();
  _DAT_00b05f60 = 0;
  while (((DAT_00b05f5c & 1) == 0 && (DAT_00b05f5c != 0))) {
    FOOTSTEPSNDCACHE_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00b05f68 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00b05f6c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00b05f50)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00b05f68);
  }
  DAT_00835a48 = 0xffffffff;
  DAT_00835a44 = 0xffffffff;
  Sound_ShutdownAndFreeSounds();
  return;
}

