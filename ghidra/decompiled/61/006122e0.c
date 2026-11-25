
void __fastcall Unit_C_FlashNameplateRed(int param_1)

{
  if (*(int *)(param_1 + 0xe60) != 0) {
    Nameplate_FlashRed5000();
    return;
  }
  return;
}

