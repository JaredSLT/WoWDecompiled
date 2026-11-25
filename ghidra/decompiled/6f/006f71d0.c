
void __fastcall lgc_sweepall_Mask100(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = 0x100;
  }
  lgc_sweeplist(uVar1);
  lgc_sweepstrings();
  lgc_sweeplist(uVar1);
  return;
}

