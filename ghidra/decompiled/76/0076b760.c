
undefined4 __fastcall CSimpleFrame_PushUtf8ScriptSlot(int param_1)

{
  undefined1 local_c [8];
  
  if ((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0x180) != 0)) {
    KeyBinding_WriteUtf8Codepoint();
    if (*(int *)(param_1 + 0x180) != 0) {
      thunk_FrameScript_PushObjectCallFormatted(param_1,(int *)(param_1 + 0x180),&DAT_0082e280,local_c);
    }
    return 1;
  }
  return 0;
}

