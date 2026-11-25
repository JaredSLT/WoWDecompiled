
void __fastcall StoreSlot68_IfIndexUnder4(int param_1,uint param_2,int param_3)

{
  if (((param_1 != 0) && (param_3 != 0)) && (param_2 < 4)) {
    *(int *)(param_1 + 0x68 + param_2 * 4) = param_3;
  }
  return;
}

