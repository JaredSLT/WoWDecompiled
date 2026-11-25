
undefined4 __fastcall SbCode_ToInternalScrollOp(undefined2 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  switch(param_1) {
  case 0:
    return 3;
  case 1:
    return 2;
  case 2:
    return 5;
  case 3:
    return 4;
  case 4:
    return 0;
  case 5:
    return 1;
  case 6:
    uVar1 = 7;
    break;
  case 7:
    return 6;
  }
  return uVar1;
}

