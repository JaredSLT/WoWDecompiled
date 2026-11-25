
void FrameScript_NilGlobalsAndUnlinkVarChains(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FrameScript_SetGlobalNilByName();
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x20);
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_10();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_9();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_7();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_8();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt6();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt7();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_6();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_5();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_4();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_3();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt13();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt3();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt12();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt11();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt10();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt9();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt8();
  return;
}

