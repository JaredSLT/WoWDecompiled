
void __fastcall
UnitCombatLog_C_PostHitTrailers(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,uint param_7)

{
  char *pcVar1;
  undefined1 local_804 [2048];
  
  if ((((param_7 & 0x4000) != 0) && (pcVar1 = (char *)FrameScript_GetText(0), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    SStr_AppendCapped(param_2,pcVar1,0x800);
  }
  if ((((param_7 & 0x8000) != 0) && (pcVar1 = (char *)FrameScript_GetText(0), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    SStr_AppendCapped(param_2,pcVar1,0x800);
  }
  if (((0 < param_5) && (pcVar1 = (char *)FrameScript_GetText(0), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    SStr_PrintfVaStack(local_804,0x800,pcVar1,param_5);
    SStr_AppendCapped(param_2,local_804,0x800);
  }
  if (((param_5 < 0) && (pcVar1 = (char *)FrameScript_GetText(0), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    SStr_PrintfVaStack(local_804,0x800,pcVar1,-param_5);
    SStr_AppendCapped(param_2,local_804,0x800);
  }
  if (((param_6 != 0) && (pcVar1 = (char *)FrameScript_GetText(0), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    SStr_PrintfVaStack(local_804,0x800,pcVar1,param_6);
    SStr_AppendCapped(param_2,local_804,0x800);
  }
  if (((param_4 != 0) && (pcVar1 = (char *)FrameScript_GetText(0), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    SStr_PrintfVaStack(local_804,0x800,pcVar1,param_4);
    SStr_AppendCapped(param_2,local_804,0x800);
  }
  UnitCombatLog_C_PostUnlessType5e(param_1,&DAT_0082e280,param_2);
  return;
}

