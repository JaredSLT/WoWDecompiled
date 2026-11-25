
void __fastcall FrameScript_LenArgThenLoadChunk0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  SStr_Len(param_1);
  FrameScript_LoadChunkPcallOrReport(param_2,uVar1);
  return;
}

