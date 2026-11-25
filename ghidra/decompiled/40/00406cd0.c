
undefined1 GlueLoading_RunSetupIfRevealClear(void)

{
  char cVar1;
  
  cVar1 = TheReveal_WhenGlobalSet();
  if (cVar1 != '\0') {
    return 0;
  }
  GlueLoading_IdentityThenCopyStreams();
  return 1;
}

