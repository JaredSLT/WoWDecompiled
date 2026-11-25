
void __fastcall DivideRemaindersByIndexedDword(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  undefined8 uVar3;
  
  iVar2 = 2;
  do {
    if (iVar2 == 0) {
      *param_2 = param_1;
      return;
    }
    uVar3 = ReturnIndexedDword_DAT_00ce86c4();
    param_1 = (int)((ulonglong)uVar3 >> 0x20);
    iVar2 = (int)uVar3;
    if (param_1 < iVar2) {
      param_2[extraout_ECX] = 0;
    }
    else {
      iVar1 = param_1 / iVar2;
      param_1 = param_1 % iVar2;
      param_2[extraout_ECX] = iVar1;
    }
    iVar2 = extraout_ECX + -1;
  } while (-1 < iVar2);
  return;
}

