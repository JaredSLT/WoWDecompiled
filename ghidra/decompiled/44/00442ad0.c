
void HTEXTFONT_ClearSlotsShutdownGxString(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_0088562c + uVar1) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
    }
    *(undefined4 *)((int)&DAT_0088562c + uVar1) = 0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 8);
  CGxString_ShutdownGlobals();
  return;
}

