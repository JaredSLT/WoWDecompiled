
undefined4 __fastcall CFF_LoadCharstringOrRejectFace(int param_1,int *param_2,undefined2 param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x25;
  }
  if (param_2 == (int *)0x0) {
    param_4 = param_4 | 3;
  }
  if ((((param_4 & 1) == 0) && (param_2 != (int *)0x0)) && (*param_2 != *(int *)(param_1 + 4))) {
    return 0x23;
  }
  uVar1 = CFF_LoadCharstringOutlineOrComp(param_3,param_4);
  return uVar1;
}

