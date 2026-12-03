
undefined4 __fastcall Return_FrameScript_GetText_WhenCharPtrBelow5(char *param_1,int *param_2)

{
  int in_EAX;
  undefined4 uVar1;
  
  *param_1 = *param_1 + (char)in_EAX;
  *param_2 = *param_2 + in_EAX;
  if (param_1 < (char *)0x5) {
    uVar1 = FrameScript_GetText(0);
    return uVar1;
  }
  return 0;
}

