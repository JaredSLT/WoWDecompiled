
bool __fastcall Unit_TestOffset94Zero(int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = *(int *)(param_1 + 0x94) == 0;
  }
  return bVar1;
}

