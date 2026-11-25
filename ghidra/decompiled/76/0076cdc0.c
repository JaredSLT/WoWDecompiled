
void FrameScript_PushObject_IfArg0AndField3d4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  if ((param_2 == 0) && (*(int *)(param_4 + 0x3d4) != 0)) {
    FrameScript_PushObjectCallHandler(param_4 + 0x3d4);
  }
  return;
}

