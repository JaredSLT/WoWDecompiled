
void Storm_ShutdownMemHandlerAndLog(void)

{
  SErr_StoreLockedGlobal(0);
  SMem_DestroyIfFlag_c5209c();
  HANDLER_Shutdown();
  HSLOG_FlushAndShutdown();
  return;
}

