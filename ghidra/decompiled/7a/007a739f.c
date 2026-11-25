
uint __fastcall W32Joystick_ButtonBit(undefined4 param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = W32Joystick_ReadButtons();
  return uVar1 & 1 << (param_2 & 0x1f);
}

