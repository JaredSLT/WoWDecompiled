
void TSExplicitList_PROFANITYCHECK_StaticInitThenRegisterExit(void)

{
  TSExplicitList_PROFANITYCHECK_StaticInit();
  thunk_Crt_AtexitMapOnexitResult_24();
  return;
}

