
void __fastcall OsNet_LOOPCONN_OpenPairOrVfunc(int *param_1)

{
  if (param_1[8] == 0) {
    (**(code **)(*param_1 + 0xc))();
    return;
  }
  OsNet_LOOPCONN_OpenPair_FromFields(param_1);
  return;
}

