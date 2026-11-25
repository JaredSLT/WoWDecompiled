
void __fastcall OsGuiPointer_CallSlot10(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)OsGuiPointer_Lookup();
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x10))(param_1);
  return;
}

