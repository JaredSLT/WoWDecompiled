
undefined4 __fastcall Unit_C_DisplayExtraString(int param_1)

{
  if (*(int *)(param_1 + 0xb38) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xb38) + 0x48);
  }
  return 0;
}

