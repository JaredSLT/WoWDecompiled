
void __fastcall WowConn_Wake194IfByte5(int param_1)

{
  if (*(char *)(param_1 + 5) != '\0') {
    thunk_WowConn_WakeField194IfSet();
    return;
  }
  return;
}

