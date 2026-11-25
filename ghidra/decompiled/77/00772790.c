
undefined4 __fastcall SErr57_IfFieldE0ElseZero(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    uVar1 = SErr57_Field1cOrSet57IfNull();
    return uVar1;
  }
  return 0;
}

