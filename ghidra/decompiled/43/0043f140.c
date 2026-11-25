
void __fastcall OsNet_StorePlus3cAnd40_OrErr57(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  Interlocked_Store_Plus3c_And_Plus40(param_2,param_3);
  return;
}

