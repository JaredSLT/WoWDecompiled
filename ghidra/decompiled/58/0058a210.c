
undefined4 __fastcall CGxDevice_TestBit269c_IndexLt10(int param_1)

{
  undefined4 uVar1;
  
  if (9 < param_1) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = CGxDevice_TestBit269c(param_1);
  return uVar1;
}

