
undefined4 __fastcall SErr57_Field1cOrSet57IfNull(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = SErr57_Field1cIfArgNonzero();
  return uVar1;
}

