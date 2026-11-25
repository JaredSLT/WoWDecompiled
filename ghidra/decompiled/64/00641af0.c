
/* re-data.md: named as code in this sentence */

void __fastcall ConsoleClient_PushHistoryRing(undefined4 param_1)

{
  SStr_CopyCapped(&DAT_00c4ee48 + DAT_00c518a0 * 0x50,param_1,0x50);
  DAT_00c518a0 = DAT_00c518a0 + 1 & 0x1f;
  return;
}

