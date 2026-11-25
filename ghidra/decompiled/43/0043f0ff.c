
void __fastcall OsNet_StorePlus3c_OrErr57(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  Interlocked_Store_Plus3c_Only(param_2);
  return;
}

