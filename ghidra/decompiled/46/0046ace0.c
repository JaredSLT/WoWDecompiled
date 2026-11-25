
void CharSelect_NilScriptGlobalBands(void)

{
  FrameScript_SetGlobalNilByName_Stride8Until30();
  FrameScript_NilGlobalsAndUnlinkVarChains();
  FrameScript_NilGlobalsUntil1E0();
  CharSelect_NilScriptFns();
  FrameScript_SetGlobalNilByName_Stride8UntilC0();
  FrameScript_NilGlobalsUntil50();
  FrameScript_NilGlobalsUntil20();
  return;
}

