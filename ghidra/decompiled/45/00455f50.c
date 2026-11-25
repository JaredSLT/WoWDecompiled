
int __fastcall
ReturnMedianOfNineInts(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_4 - param_1 & (0 < param_4 - param_1) - 1;
  param_1 = param_1 + uVar1;
  param_4 = param_4 - uVar1;
  uVar1 = (0 < param_5 - param_2) - 1 & param_5 - param_2;
  param_2 = param_2 + uVar1;
  param_5 = param_5 - uVar1;
  uVar1 = param_6 - param_3 & (0 < param_6 - param_3) - 1;
  param_6 = param_6 - uVar1;
  param_3 = param_3 + uVar1;
  uVar1 = param_2 - param_1;
  uVar1 = uVar1 & (0 < (int)uVar1) - 1;
  param_2 = param_2 - uVar1;
  uVar1 = param_3 - (param_1 + uVar1);
  param_3 = param_3 - (uVar1 & (0 < (int)uVar1) - 1);
  uVar1 = param_6 - param_4;
  uVar1 = (0 < (int)uVar1) - 1 & uVar1;
  uVar2 = (param_6 - uVar1) - param_5;
  param_4 = param_4 + uVar1;
  param_5 = param_5 + (uVar2 & (0 < (int)uVar2) - 1);
  uVar1 = param_3 - param_2;
  uVar1 = uVar1 & (0 < (int)uVar1) - 1;
  param_2 = param_2 + uVar1;
  param_3 = param_3 - uVar1;
  uVar1 = param_5 - param_4;
  uVar1 = uVar1 & (0 < (int)uVar1) - 1;
  param_4 = param_4 + uVar1;
  param_5 = param_5 - uVar1;
  uVar1 = param_4 - param_2;
  uVar1 = uVar1 & (0 < (int)uVar1) - 1;
  param_4 = param_4 - uVar1;
  uVar1 = param_7 - (param_2 + uVar1);
  param_7 = param_7 - ((0 < (int)uVar1) - 1 & uVar1);
  uVar2 = param_7 - param_3;
  uVar2 = uVar2 & (0 < (int)uVar2) - 1;
  uVar1 = (param_7 - uVar2) - param_5;
  param_3 = param_3 + uVar2;
  param_5 = param_5 + (uVar1 & (0 < (int)uVar1) - 1);
  uVar1 = param_4 - param_3;
  uVar1 = uVar1 & (0 < (int)uVar1) - 1;
  param_4 = param_4 - uVar1;
  uVar2 = param_8 - param_5;
  uVar2 = uVar2 & (0 < (int)uVar2) - 1;
  param_5 = param_5 + uVar2;
  uVar1 = param_5 - (param_3 + uVar1);
  param_5 = param_5 - (uVar1 & (0 < (int)uVar1) - 1);
  uVar1 = (param_8 - uVar2) - param_4;
  param_4 = param_4 + (uVar1 & (0 < (int)uVar1) - 1);
  uVar1 = param_5 - param_4;
  uVar1 = uVar1 & (0 < (int)uVar1) - 1;
  param_5 = param_5 - uVar1;
  uVar1 = param_9 - (param_4 + uVar1);
  uVar1 = (param_9 - (uVar1 & (0 < (int)uVar1) - 1)) - param_5;
  return param_5 + (uVar1 & (0 < (int)uVar1) - 1);
}

