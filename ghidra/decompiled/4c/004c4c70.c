
undefined4 Minigame_OnSetup(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_2;
  TheEightByteReader(&local_c);
  TheByteReader((int)&param_2 + 3);
  if (DAT_00b71e5c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b71e5c,s_delete_0082e1f8,0xffffffff,0);
    DAT_00b71e5c = 0;
  }
  DAT_00b71e5c = Minigame_C_Create(local_c,local_8);
  Minigame_ReadFieldsFromReader(uVar1);
  FrameScript_SignalEvent();
  FrameScript_SignalEvent();
  return 1;
}

