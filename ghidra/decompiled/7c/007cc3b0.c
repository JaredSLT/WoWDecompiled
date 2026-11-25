
void __fastcall CSimpleStatusBar_SetVtable81dfb8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081dfb8;
  param_1[9] = &PTR_FUN_0081df8c;
  CSimpleStatusBar_SyncLookedUp338MinMax(0);
  CSimpleStatusBar_Destroy();
  return;
}

