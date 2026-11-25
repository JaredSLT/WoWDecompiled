
void __fastcall
SComp_DeflateByMode(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_6 == 1) {
    uVar1 = 9;
  }
  else if (param_6 == 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  param_6 = *param_2;
  iVar2 = SComp_Deflate113(param_1,&param_6,param_3,param_4,uVar1);
  if (iVar2 == 0) {
    *param_2 = param_6;
    *param_5 = 0;
    return;
  }
  *param_5 = 0;
  return;
}

