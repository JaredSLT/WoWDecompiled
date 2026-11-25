
/* re-view.md: introduced as the function */

void TheBridge(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  float10 fVar4;
  undefined1 local_188 [384];
  int local_8;
  
  puVar1 = (undefined4 *)WorldFrame_FillDayNight_Ptr();
  uVar2 = GameTime_SecondsFromMinSec();
  *puVar1 = uVar2;
  fVar4 = (float10)DayPhase();
  puVar1[1] = (float)fVar4;
  local_8 = GameTime_Div15180AfterZeroStruct();
  puVar1[2] = (float)local_8;
  WorldLight_RefreshFogAndAmbient();
  uVar3 = 0;
  do {
    if (*(code **)((int)&DAT_00ce85a8 + uVar3) != (code *)0x0) {
      (**(code **)((int)&DAT_00ce85a8 + uVar3))();
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x10);
  uVar2 = GameTime_FormatDateTime(0x80);
  SStr_PrintfVaStack(local_188,0x100,s_Time_set_to__s_0086c50c,uVar2);
  ConsoleClient_WriteLine();
  return;
}

