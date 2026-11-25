
undefined4 __fastcall Unit_PetPersonalityId(int param_1)

{
  if (*(int *)(param_1 + 0xb30) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xb30) + 0x24);
  }
  return 0;
}

