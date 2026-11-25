
void __thiscall FmodSound_ClearC00ByteThenFadeE04(int param_1,int param_2)

{
  uint uVar1;
  
  if ((-1 < param_2) && (param_2 < 0x100)) {
    *(undefined1 *)(param_2 + 0xc00 + param_1) = 0;
    uVar1 = 0;
    do {
      if (*(char *)(param_1 + 0xc00 + uVar1) != '\0') {
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x100);
    *(undefined4 *)(param_1 + 0xe00) = 0;
    if (*(int *)(param_1 + 0xe04) != 0) {
      FmodSound_FadeFlagOrStopFreelist(0x40400000);
      *(undefined4 *)(param_1 + 0xe04) = 0;
    }
  }
  return;
}

