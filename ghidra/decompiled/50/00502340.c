
void FrameScript_SetGlobalNilByName_Stride8UntilF8(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FrameScript_SetGlobalNilByName();
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0xf8);
  return;
}

