
uint __fastcall
ReturnRangeOfNineInts(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_9 < param_1) {
    uVar1 = param_1 - param_9;
    iVar3 = param_1;
  }
  else {
    uVar1 = param_9 - param_1;
    iVar3 = param_9;
    param_9 = param_1;
  }
  iVar2 = iVar3;
  if (uVar1 < (uint)(param_3 - param_9)) {
    iVar2 = param_3;
    if (param_3 < param_9) {
      iVar2 = iVar3;
      param_9 = param_3;
    }
    uVar1 = iVar2 - param_9;
  }
  iVar3 = iVar2;
  if (uVar1 < (uint)(param_7 - param_9)) {
    iVar3 = param_7;
    if (param_7 < param_9) {
      iVar3 = iVar2;
      param_9 = param_7;
    }
    uVar1 = iVar3 - param_9;
  }
  iVar2 = iVar3;
  if (uVar1 < (uint)(param_2 - param_9)) {
    iVar2 = param_2;
    if (param_2 < param_9) {
      iVar2 = iVar3;
      param_9 = param_2;
    }
    uVar1 = iVar2 - param_9;
  }
  iVar3 = iVar2;
  if (uVar1 < (uint)(param_4 - param_9)) {
    iVar3 = param_4;
    if (param_4 < param_9) {
      iVar3 = iVar2;
      param_9 = param_4;
    }
    uVar1 = iVar3 - param_9;
  }
  iVar2 = iVar3;
  if (uVar1 < (uint)(param_6 - param_9)) {
    iVar2 = param_6;
    if (param_6 < param_9) {
      iVar2 = iVar3;
      param_9 = param_6;
    }
    uVar1 = iVar2 - param_9;
  }
  iVar3 = iVar2;
  if (uVar1 < (uint)(param_8 - param_9)) {
    iVar3 = param_8;
    if (param_8 < param_9) {
      iVar3 = iVar2;
      param_9 = param_8;
    }
    uVar1 = iVar3 - param_9;
  }
  if (uVar1 < (uint)(param_5 - param_9)) {
    if (param_5 < param_9) {
      return iVar3 - param_5;
    }
    uVar1 = param_5 - param_9;
  }
  return uVar1;
}

