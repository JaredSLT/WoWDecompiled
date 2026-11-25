
undefined4 Category4_Teardown_Return1(void)

{
  ShutdownToGlue_charselect(0);
  Category4_Teardown_FreeLuaAddons();
  Login_LogoutCleanup();
  Invoke_CacheUpdateHandler();
  AsyncFileReadWaitAll_ProgressDrain();
  ClientShutdown_FreeSWModelFadeout();
  Model2_DestroyCacheAndEmitters();
  Texture_Shutdown();
  CAsyncObject_Shutdown();
  (*(code *)PTR_FUN_0085f3f0)();
  ConsoleClient_Shutdown();
  HTEXTFONT_ShutdownClearSlots();
  HeapUsage_Unregister();
  CObjectHeapList_Shutdown();
  thunk_RetOnly_21();
  return 1;
}

