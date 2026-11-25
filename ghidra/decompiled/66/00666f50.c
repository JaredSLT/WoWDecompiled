
void __fastcall StoreField8_AtIndex10_OrZero(undefined4 *param_1,int param_2)

{
  if (*(uint *)(param_2 + 0x10) < *(uint *)(param_2 + 4)) {
    *param_1 = *(undefined4 *)(*(int *)(param_2 + 8) + *(uint *)(param_2 + 0x10) * 4);
    return;
  }
  *param_1 = 0;
  return;
}

