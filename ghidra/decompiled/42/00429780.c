
void thunk_TimeManager_Init(void)

{
  int iVar1;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x7e0,s__E__build_buildWoW_ENGINE_Source_008332cf + 1,0x98,8);
  if (iVar1 != 0) {
    TimeManager_Construct();
  }
  Sleep(0);
  return;
}

