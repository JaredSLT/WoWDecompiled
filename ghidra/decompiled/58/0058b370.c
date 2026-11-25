
undefined4 __fastcall HashLookup_Field2670_Return0IfThisNull(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = JenkinsHash_FindInTwoSlots_Field2670(param_1);
  return uVar1;
}

