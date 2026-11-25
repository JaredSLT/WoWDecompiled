
void __fastcall CharCreate_SubmitNameOrOkay(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_40 [48];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  
  if (param_1 != 0) {
    iVar1 = Add0x45_To_006c9ae0();
    if (iVar1 == 0x52) {
      SStr_CopyCapped(local_40,param_1,0x30);
      local_10 = *(undefined1 *)(DAT_00b42078 + 0x18);
      local_e = *(undefined1 *)(DAT_00b42078 + 0x1c);
      local_f = (undefined1)DAT_008380f0;
      local_d = *(undefined1 *)(DAT_00b42078 + 0x24);
      local_a = *(undefined1 *)(DAT_00b42078 + 0x20);
      local_b = *(undefined1 *)(DAT_00b42078 + 0x34);
      local_9 = *(undefined1 *)(DAT_00b42078 + 0x30);
      local_c = *(undefined1 *)(DAT_00b42078 + 0x2c);
      local_8 = 0;
      CharCreate_ShowCancelAndSubmit();
      return;
    }
  }
  uVar2 = 0;
  CharCreate_ResponseStringForCode(0);
  uVar2 = FrameScript_GetText(uVar2);
  FrameScript_SignalEventArgs(3,&DAT_0082e424,&DAT_00837084,uVar2);
  return;
}

