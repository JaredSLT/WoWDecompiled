
void __fastcall Int64_AddCarry(uint *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  uVar4 = *param_2 + uVar1;
  uVar2 = param_1[1];
  iVar3 = param_2[1];
  *param_3 = uVar4;
  param_3[1] = (uVar4 < uVar1) + uVar2 + iVar3;
  return;
}

