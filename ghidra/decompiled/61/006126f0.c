
undefined8 __fastcall Unit_C_ActivePlayerQword1d28(int param_1)

{
  char cVar1;
  
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 != '\0') {
    return *(undefined8 *)(param_1 + 0x1d28);
  }
  return 0;
}

