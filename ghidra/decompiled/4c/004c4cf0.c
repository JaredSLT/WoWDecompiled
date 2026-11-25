
undefined4 Opcode2f7_CallVfuncThenSignal(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00b71e5c != (undefined4 *)0x0) {
    (**(code **)*DAT_00b71e5c)(param_2);
  }
  FrameScript_SignalEvent();
  return 1;
}

