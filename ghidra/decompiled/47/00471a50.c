
void FrameScript_SetGlobalNilByName_Stride8UntilC0(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FrameScript_SetGlobalNilByName();
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0xc0);
  return;
}

