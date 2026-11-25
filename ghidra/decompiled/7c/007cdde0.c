
undefined4 __fastcall
FT_OpenFace_RejectNullArg(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 6;
  }
  uVar1 = FT_OpenFace_AllocSlotOrDone(param_4,param_5);
  return uVar1;
}

