
void LuaSlot_Release664(void)

{
  uint uVar1;
  
  FrameScript_SetGlobalNilByName_Stride8Until30();
  uVar1 = 0;
  do {
    FrameScript_SetGlobalNilByName();
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x298);
  return;
}

