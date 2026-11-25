
void __fastcall OsNet_TCPLISTEN_CloseListen(int param_1)

{
  if (*(int *)(param_1 + 4) != -1) {
    OsNet_TCPLISTEN_Listen(0);
    Ordinal_3(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return;
}

