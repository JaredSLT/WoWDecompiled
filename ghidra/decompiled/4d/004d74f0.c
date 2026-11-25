
void __fastcall SelectTrainerService_StoreRowId(uint param_1)

{
  if (DAT_00b73a10 <= param_1) {
    DAT_00b73a0c = 0;
    return;
  }
  DAT_00b73a0c = **(undefined4 **)(DAT_00b737b0 + param_1 * 4);
  return;
}

