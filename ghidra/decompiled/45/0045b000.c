
void EnableMusic_StartIfCvarSet(void)

{
  int iVar1;
  
  FmodSound_FadeB06038IfSetThenClear(DAT_00803248);
  FmodSound_StopOrFadeB06098ThenFd80();
  iVar1 = StormHashC4edb0_FindEqualName();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) == 0)) {
    return;
  }
  if ((DAT_00b06098 == 0) && (FmodSound_OpenB06098Mod7Vol1(), DAT_00b06098 == 0)) {
    return;
  }
  Registration_GlobalSecond();
  return;
}

