
void Storm_ShutdownSubsystems(void)

{
  RGN_ClearGlobalNodes();
  WNDREC_DrainC5A3BC();
  SEvt_ClearAll();
  SCmd_FreeDefs();
  SFile_Shutdown();
  SFile2_StopReadThread();
  SComp_FreeSharedBuffer();
  RetOnly_324();
  Crt_AtexitMapOnexitResult(Inc_c53bdc_First__exit_c53bd8);
  return;
}

