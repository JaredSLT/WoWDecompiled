
void __thiscall ConsoleClient_StoreColorSlot(int param_1,undefined4 param_2)

{
  if (param_1 < 9) {
    *(undefined4 *)(&DAT_00c4ead8 + param_1 * 4) = param_2;
  }
  return;
}

